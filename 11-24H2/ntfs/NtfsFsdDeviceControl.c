/*
 * XREFs of NtfsFsdDeviceControl @ 0x1402408A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsGetVcbFromIrp @ 0x14001DA00 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdDeviceControl(__int64 a1, _IRP *a2)
{
  __int64 v3; // rdx
  int v4; // eax
  __int64 VcbFromIrp; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r14
  int v10; // eax
  __int64 v12; // rax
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
  v3 = *((_QWORD *)a2 + 23);
  v4 = *(_DWORD *)(v3 + 24);
  if ( v4 == 508004 || v4 == 5488640 )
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
      NtfsPreRequestProcessingExtend(v15, 0LL);
    v14 = NtfsCommonDeviceControl(v15, a2);
    KeLeaveCriticalRegion();
    return v14;
  }
  LODWORD(v19) = 0;
  v6 = *(_QWORD *)(v3 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5;
  }
  else
  {
    v9 = 0LL;
    v10 = 1;
  }
  if ( v10 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB00DEu);
    NtfsExtendedCompleteRequestInternal(0LL, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB00DFu);
    return 3221225485LL;
  }
  *(_OWORD *)(v3 - 72) = *(_OWORD *)v3;
  *(_OWORD *)(v3 - 56) = *(_OWORD *)(v3 + 16);
  *(_OWORD *)(v3 - 40) = *(_OWORD *)(v3 + 32);
  *(_QWORD *)(v3 - 24) = *(_QWORD *)(v3 + 48);
  *(_BYTE *)(v3 - 69) = 0;
  v12 = *((_QWORD *)a2 + 23);
  *(_QWORD *)(v12 - 16) = DeviceControlCompletionRoutine;
  *(_QWORD *)(v12 - 8) = 0LL;
  *(_BYTE *)(v12 - 69) = -32;
  KeEnterCriticalRegion();
  v13 = NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v9 + 224), a2, v9, v7, 0LL, (NTSTATUS *)&v19);
  KeLeaveCriticalRegion();
  if ( v13 >= 0 )
    return (unsigned int)v19;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v13 < 0xFFFFFFED
    && v13 != -1073741802
    && v13 != -1073741807
    && (unsigned int)(v13 + 2147483643) > 1
    && v13 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v13, 0xB0115u);
  }
  NtfsExtendedCompleteRequestInternal(0LL, (unsigned __int64)a2, v13, a2 != 0LL, v13 >= 0);
  return (unsigned int)v13;
}
