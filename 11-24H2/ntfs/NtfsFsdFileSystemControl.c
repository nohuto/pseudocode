/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1401FDA10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsVerifyVolumeRequest @ 0x140011FEC (NtfsVerifyVolumeRequest.c)
 *     NtfsGetVcbFromIrp @ 0x14001DA00 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonFileSystemControl @ 0x1401FDC40 (NtfsCommonFileSystemControl.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  _QWORD *v3; // r14
  __int64 VcbFromIrp; // rax
  char *v5; // rdi
  __int64 v6; // rcx
  char v7; // al
  int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // rax
  unsigned int v11; // esi
  ULONG_PTR v13; // [rsp+30h] [rbp-58h]
  _OWORD v14[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h]
  BOOLEAN IsOperationSynchronous; // [rsp+A0h] [rbp+18h]
  PVOID StartContext; // [rsp+A8h] [rbp+20h] BYREF

  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  StartContext = 0LL;
  v3 = (_QWORD *)((char *)a2 + 184);
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v13 = NtfsInitializeTopLevelIrp((__int64)v14, 0, VcbFromIrp);
  NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (__int64 *)&StartContext);
  v5 = (char *)StartContext;
  NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v13);
  if ( v5 )
    NtfsPreRequestProcessingExtend((__int64)v5, 0LL);
  v6 = *v3;
  v7 = *(_BYTE *)(*v3 + 1LL);
  if ( v7 == 1 )
  {
    v9 = NtfsPostRequest(v5, (unsigned __int64)a2, 1, 0);
  }
  else if ( v7 == 2 )
  {
    v9 = NtfsVerifyVolumeRequest((__int64)v5, (unsigned __int64)a2);
  }
  else
  {
    v8 = *(_DWORD *)(v6 + 24);
    if ( v8 == 639040 || v8 == 640032 || v8 == 639808 )
    {
      *(_DWORD *)(v6 - 64) = -1;
      *(_DWORD *)(v6 - 56) = -1;
      *(_DWORD *)(v6 - 48) = 0;
    }
    if ( v8 == 590047 )
    {
      v10 = *v3;
      *(_DWORD *)(v10 - 64) = -1;
      *(_DWORD *)(v10 - 56) = -1;
      *(_DWORD *)(v10 - 48) = -1;
    }
    v9 = NtfsCommonFileSystemControl((_DWORD)v5);
  }
  v11 = v9;
  KeLeaveCriticalRegion();
  return v11;
}
