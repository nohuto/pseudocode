/*
 * XREFs of DifpLwSPProcessPostPoolAlloc
 * Callers:
 *     DifpExAllocatePoolWithQuota_LwSP_Exit
 *     DifpExFreePool_LwSP_Enter
 *     DifpExFreePoolWithTag_LwSP_Enter
 * Callees:
 *     ExIsSpecialPoolAddress
 */

__int64 __fastcall DifpLwSPProcessPostPoolAlloc(ULONG_PTR a1)
{
  __int64 result; // rax

  result = ExIsSpecialPoolAddress(a1);
  if ( (_DWORD)result )
  {
    _InterlockedIncrement64(&LwSPAllocatedSpecialPools);
  }
  DifpSpecialPoolEnabled = 0;
  return result;
}
