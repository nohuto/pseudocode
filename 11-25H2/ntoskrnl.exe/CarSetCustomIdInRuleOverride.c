/*
 * XREFs of CarSetCustomIdInRuleOverride
 * Callers:
 *     <none>
 * Callees:
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 *     CarFindRuleOverrideEntryByLocalRuleId
 */

__int64 __fastcall CarSetCustomIdInRuleOverride(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rax
  int v4; // r11d
  unsigned int v5; // r9d
  _QWORD *RuleOverrideEntryByLocalRuleId; // rax
  int v7; // r10d

  RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(a1, a1, a3, 0LL);
  if ( RuleClassConfigurationEntryByRuleClassId
    && (RuleOverrideEntryByLocalRuleId = CarFindRuleOverrideEntryByLocalRuleId(
                                           (_QWORD **)RuleClassConfigurationEntryByRuleClassId + 9,
                                           v4)) != 0LL )
  {
    *((_DWORD *)RuleOverrideEntryByLocalRuleId + 15) = v7;
  }
  else
  {
    return (unsigned int)-1073741772;
  }
  return v5;
}
