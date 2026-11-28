/*
 * XREFs of NtfsFsdDirectoryControl @ 0x1401DF1E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsGetVcbFromIrp @ 0x14001DA00 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDirectoryControl @ 0x1401DF310 (NtfsCommonDirectoryControl.c)
 */

__int64 __fastcall NtfsFsdDirectoryControl(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  BOOLEAN IsOperationSynchronous; // al
  __int64 v5; // rdi
  unsigned int v7; // [rsp+20h] [rbp-48h]
  _OWORD v8[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v11; // [rsp+88h] [rbp+20h]

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  v10 = 0LL;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v11 = NtfsInitializeTopLevelIrp((__int64)v8, 3, VcbFromIrp);
  IsOperationSynchronous = IoIsOperationSynchronous(a2);
  NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, &v10);
  v5 = v10;
  NtfsUpdateIrpContextWithTopLevel(v10, v11);
  if ( v5 )
    NtfsPreRequestProcessingExtend(v5, 0LL);
  v7 = NtfsCommonDirectoryControl(v5, (int)a2);
  KeLeaveCriticalRegion();
  return v7;
}
