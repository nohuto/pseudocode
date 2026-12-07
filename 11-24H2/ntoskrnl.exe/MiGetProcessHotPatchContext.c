/*
 * XREFs of MiGetProcessHotPatchContext
 * Callers:
 *     MiApplyImageHotPatchRequest
 *     MiDeleteHotPatchEntry
 *     MiLogHotPatchRundown
 *     MiQueryProcessActivePatches
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 */

_QWORD *__fastcall MiGetProcessHotPatchContext(__int64 a1, int a2)
{
  _QWORD *result; // rax
  _QWORD *Pool; // rax
  signed __int64 v5; // rbx

  result = *(_QWORD **)(a1 + 1912);
  if ( !result )
  {
    if ( a2 && (Pool = MiAllocatePool(0x40uLL, 0x28uLL, 1129336904)) != 0LL )
    {
      Pool[1] = Pool;
      *Pool = Pool;
      Pool[4] = Pool + 3;
      Pool[3] = Pool + 3;
      Pool[2] = 0LL;
      v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1912), (signed __int64)Pool, 0LL);
      if ( !v5 )
      {
        return Pool;
      }
      ExFreePoolWithTag(Pool, 0);
      return (_QWORD *)v5;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
