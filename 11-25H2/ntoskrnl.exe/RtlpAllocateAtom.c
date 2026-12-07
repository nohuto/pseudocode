/*
 * XREFs of RtlpAllocateAtom
 * Callers:
 *     RtlCreateAtomTableEx
 *     RtlpAllocateAtomTableEntry
 *     RtlpLookupOrCreateLowBox
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsChargeSharedPoolQuota
 */

_QWORD *__fastcall RtlpAllocateAtom(unsigned __int64 a1, ULONG a2)
{
  SIZE_T v2; // rdi
  _QWORD *Pool2; // rbx
  __int64 v5; // rax

  v2 = a1 + 16;
  if ( a1 + 16 < a1 )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v2, a2);
  if ( Pool2 )
  {
    v5 = PsChargeSharedPoolQuota((__int64)KeGetCurrentThread()->ApcState.Process, v2, 0LL);
    *Pool2 = v5;
    if ( v5 )
    {
      Pool2[1] = v2;
      Pool2 += 2;
    }
    else
    {
      ExFreePoolWithTag(Pool2, a2);
      return 0LL;
    }
  }
  return Pool2;
}
