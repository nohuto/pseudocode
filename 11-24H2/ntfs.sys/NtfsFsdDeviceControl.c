/*
 * XREFs of NtfsFsdDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCallStorageDriver
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonDeviceControl
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall NtfsFsdDeviceControl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  ULONG LowPart; // eax
  __int64 VcbFromIrp; // rax
  PFILE_OBJECT FileObject; // rax
  unsigned __int64 FsContext; // rsi
  unsigned __int8 *FsContext2; // rcx
  __int64 v9; // r14
  int v10; // eax
  _IO_STACK_LOCATION *v12; // rax
  int v13; // edi
  unsigned int v14; // edi
  __int64 v15; // rsi
  ULONG_PTR v16; // [rsp+48h] [rbp-50h]
  _OWORD v17[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v18; // [rsp+70h] [rbp-28h]
  _IRP *v19; // [rsp+A8h] [rbp+10h] BYREF
  BOOLEAN IsOperationSynchronous; // [rsp+B0h] [rbp+18h]
  __int64 v21; // [rsp+B8h] [rbp+20h] BYREF

  v19 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 508004 || LowPart == 5488640 )
  {
    memset(v17, 0, sizeof(v17));
    v18 = 0LL;
    v21 = 0LL;
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
    KeEnterCriticalRegion();
    VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
    v16 = NtfsInitializeTopLevelIrp((__int64)v17, 0, VcbFromIrp);
    NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, &v21);
    v15 = v21;
    NtfsUpdateIrpContextWithTopLevel(v21, v16);
    if ( v15 )
    {
      NtfsPreRequestProcessingExtend(v15, 0);
    }
    v14 = NtfsCommonDeviceControl(v15, a2);
    KeLeaveCriticalRegion();
    return v14;
  }
  LODWORD(v19) = 0;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (unsigned __int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    if ( FsContext2 )
    {
      v10 = FsContext2[88];
    }
    else
    {
      v10 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    v10 = 1;
  }
  if ( v10 != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB00DEu);
    }
    NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB00DFu);
    }
    return 3221225485LL;
  }
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v12 = a2->Tail.Overlay.CurrentStackLocation;
  v12[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DeviceControlCompletionRoutine;
  v12[-1].Context = 0LL;
  v12[-1].Control = -32;
  KeEnterCriticalRegion();
  v13 = NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v9 + 224), a2, v9, FsContext, 0LL, (NTSTATUS *)&v19);
  KeLeaveCriticalRegion();
  if ( v13 >= 0 )
  {
    return (unsigned int)v19;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v13 < 0xFFFFFFED
    && v13 != -1073741802
    && v13 != -1073741807
    && (unsigned int)(v13 + 2147483643) > 1
    && v13 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v13, 0xB0115u);
  }
  NtfsExtendedCompleteRequestInternal(0LL, a2, v13, a2 != 0LL, v13 >= 0);
  return (unsigned int)v13;
}
