/*
 * XREFs of ?DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z @ 0x18028BCB8
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180298750 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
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
