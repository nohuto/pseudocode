/*
 * XREFs of CmpKeySecurityMarkDirtyForReferenceCountDecrement
 * Callers:
 *     CmpSetSecurityDescriptorInfo
 * Callees:
 *     HvMarkCellDirty
 */

__int64 __fastcall CmpKeySecurityMarkDirtyForReferenceCountDecrement(unsigned int *a1, ULONG_PTR a2, unsigned int a3)
{
  __int64 result; // rax

  result = HvMarkCellDirty(a2, a3, 0);
  if ( (int)result >= 0 )
  {
    if ( a1[3] != 1 )
    {
      return 0LL;
    }
    result = HvMarkCellDirty(a2, a1[1], 0);
    if ( (int)result >= 0 )
    {
      result = HvMarkCellDirty(a2, a1[2], 0);
      if ( (int)result >= 0 )
      {
        return 0LL;
      }
    }
  }
  return result;
}
