/*
 * XREFs of ?DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z @ 0x18059EFF8
 * Callers:
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x1805A0404 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DSACompareBitsCache(const struct CONDITIONBITSSETCACHE *a1, const struct CONDITIONBITSSETCACHE *a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( *(_QWORD *)a1 == *(_QWORD *)a2 )
    return 0LL;
  if ( *(_QWORD *)a1 > *(_QWORD *)a2 )
    return 1LL;
  return result;
}
