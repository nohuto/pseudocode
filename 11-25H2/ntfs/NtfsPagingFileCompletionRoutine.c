/*
 * XREFs of NtfsPagingFileCompletionRoutine @ 0x14002D420
 * Callers:
 *     NtfsSyncPagingFileCompletionRoutine @ 0x14002D380 (NtfsSyncPagingFileCompletionRoutine.c)
 * Callees:
 *     FsLibGetOriginatingProcessId @ 0x14001C550 (FsLibGetOriginatingProcessId.c)
 *     NtfsGetVcbFromDeviceObject @ 0x14003C188 (NtfsGetVcbFromDeviceObject.c)
 *     NtfsIoFailurePostFileObjectError @ 0x14003D5FC (NtfsIoFailurePostFileObjectError.c)
 *     NtfsPostHotFix @ 0x140047728 (NtfsPostHotFix.c)
 */

__int64 __fastcall NtfsPagingFileCompletionRoutine(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  NTSTATUS v5; // ecx
  unsigned int OriginatingProcessId; // eax
  unsigned int v10; // r14d
  int VcbFromDeviceObject; // eax
  __int64 v12; // r8
  int v13; // r9d
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(a2 + 48);
  v14 = 0;
  if ( v5 < 0 )
  {
LABEL_5:
    if ( v5 == -1073741670 )
      ++NtfsFailedHandedOffPagingFileOps;
    goto LABEL_7;
  }
  if ( v5 != 1073741834 )
  {
    if ( v5 != 1073741835 )
      return 0LL;
    goto LABEL_5;
  }
LABEL_7:
  if ( !FsRtlIsTotalDeviceFailure(v5) && *(_DWORD *)(a2 + 48) != -2147483626 && (a3 & 2) == 0 )
  {
    if ( (a3 & 4) != 0 && (int)IoGetGenericIrpExtension(a2, &v14, 4LL) >= 0 )
    {
      OriginatingProcessId = v14;
    }
    else
    {
      OriginatingProcessId = (unsigned int)FsLibGetOriginatingProcessId(a2);
      v14 = OriginatingProcessId;
    }
    v15 = *(unsigned int *)(v3 + 16);
    v10 = OriginatingProcessId;
    VcbFromDeviceObject = NtfsGetVcbFromDeviceObject(a1);
    NtfsIoFailurePostFileObjectError(VcbFromDeviceObject, a2, v10, v13, v12, *(_DWORD *)(a2 + 48));
    if ( *(_DWORD *)(a2 + 48) == 1073741834 )
      *(_DWORD *)(a2 + 48) = 0;
    if ( *(_BYTE *)v3 != 3 )
      NtfsPostHotFix(a2, v10, (unsigned int)&v15, *(_QWORD *)(v3 + 24), *(_DWORD *)(v3 + 8));
  }
  if ( (a3 & 1) != 0 )
    *(_OWORD *)(*(_QWORD *)(a2 + 24) + 48LL) = *(_OWORD *)(a2 + 48);
  return 0LL;
}
