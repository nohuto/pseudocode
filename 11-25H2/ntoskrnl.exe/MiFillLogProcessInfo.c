/*
 * XREFs of MiFillLogProcessInfo
 * Callers:
 *     MiLogHotPatchOperation
 *     MiLogHotPatchOperationStatus
 *     MiLogHotPatchRundown
 *     MiLogUnlockVmTrim
 *     MiLogUpdateOldPagesInWs
 * Callees:
 *     <none>
 */

__int64 __fastcall MiFillLogProcessInfo(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    result = 0LL;
    *a2 = 0;
    *a3 = 0LL;
  }
  else
  {
    result = *(unsigned int *)(a1 - 560);
    *a2 = result;
    *a3 = a1 - 200;
  }
  return result;
}
