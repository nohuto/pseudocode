/*
 * XREFs of NtfsAssociatedIrpCompletionRoutine @ 0x14002CE20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetVcbFromDeviceObject @ 0x14003C188 (NtfsGetVcbFromDeviceObject.c)
 *     NtfsIoFailurePostFileObjectError @ 0x14003D5FC (NtfsIoFailurePostFileObjectError.c)
 */

__int64 __fastcall NtfsAssociatedIrpCompletionRoutine(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  int v5; // eax
  __int64 v7; // rbp
  __int64 v9; // r14
  int VcbFromDeviceObject; // eax
  __int64 v11; // r8
  int v12; // r9d

  v3 = *(_QWORD *)(a2 + 24);
  v5 = *(_DWORD *)(a2 + 48);
  v7 = *(_QWORD *)(v3 + 184);
  if ( v5 <= -1 || (unsigned int)(v5 - 1073741834) <= 1 )
  {
    *(_QWORD *)(v3 + 56) = *(_QWORD *)(a2 + 56);
    if ( *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) )
    {
      v9 = *(_QWORD *)(a2 + 184);
      if ( !FsRtlIsTotalDeviceFailure(*(_DWORD *)(a2 + 48))
        && (unsigned __int8)(*(_BYTE *)v9 - 3) <= 1u
        && *(_DWORD *)(a2 + 48) != -2147483626 )
      {
        VcbFromDeviceObject = NtfsGetVcbFromDeviceObject(*(_QWORD *)(v7 + 40));
        NtfsIoFailurePostFileObjectError(VcbFromDeviceObject, v3, a3, *(_QWORD *)(v9 + 24), v11, v12);
      }
    }
  }
  IoSetMasterIrpStatus(v3, *(unsigned int *)(a2 + 48));
  return 0LL;
}
