/*
 * XREFs of NtfsFsdFileSystemControl
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonFileSystemControl
 *     NtfsExceptionFilter
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPostRequest
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsVerifyVolumeRequest
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  $F82DC81B3171F0EF43F9CA834AE6C12A *p_CurrentStackLocation; // r14
  __int64 VcbFromIrp; // rax
  char *v5; // rdi
  __int64 v6; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  UCHAR MinorFunction; // al
  ULONG LowPart; // eax
  unsigned int v10; // eax
  _IO_STACK_LOCATION *v11; // rax
  unsigned int v12; // esi
  ULONG_PTR v14; // [rsp+30h] [rbp-58h]
  _OWORD v15[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v16; // [rsp+58h] [rbp-30h]
  BOOLEAN IsOperationSynchronous; // [rsp+A0h] [rbp+18h]
  PVOID StartContext; // [rsp+A8h] [rbp+20h] BYREF

  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  StartContext = 0LL;
  p_CurrentStackLocation = ($F82DC81B3171F0EF43F9CA834AE6C12A *)&a2->Tail.Overlay.CurrentStackLocation;
  if ( a2->Tail.Overlay.CurrentStackLocation->FileObject )
  {
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  }
  else
  {
    IsOperationSynchronous = 1;
  }
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v14 = NtfsInitializeTopLevelIrp((__int64)v15, 0, VcbFromIrp);
  NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (__int64 *)&StartContext);
  v5 = (char *)StartContext;
  NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v14);
  if ( v5 )
  {
    NtfsPreRequestProcessingExtend((__int64)v5, 0);
  }
  CurrentStackLocation = p_CurrentStackLocation->CurrentStackLocation;
  MinorFunction = p_CurrentStackLocation->CurrentStackLocation->MinorFunction;
  if ( MinorFunction == 1 )
  {
    LOBYTE(v6) = 1;
    v10 = NtfsPostRequest(v5, a2, v6, 0);
  }
  else if ( MinorFunction == 2 )
  {
    v10 = NtfsVerifyVolumeRequest((_LIST_ENTRY *)v5, a2);
  }
  else
  {
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( LowPart == 639040 || LowPart == 640032 || LowPart == 639808 )
    {
      CurrentStackLocation[-1].Parameters.Read.Length = -1;
      CurrentStackLocation[-1].Parameters.Create.Options = -1;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 0;
    }
    if ( LowPart == 590047 )
    {
      v11 = p_CurrentStackLocation->CurrentStackLocation;
      v11[-1].Parameters.Read.Length = -1;
      v11[-1].Parameters.Create.Options = -1;
      v11[-1].Parameters.Read.ByteOffset.LowPart = -1;
    }
    v10 = NtfsCommonFileSystemControl((_LIST_ENTRY *)v5, a2, v6);
  }
  v12 = v10;
  KeLeaveCriticalRegion();
  return v12;
}
