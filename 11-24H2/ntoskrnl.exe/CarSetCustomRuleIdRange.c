/*
 * XREFs of CarSetCustomRuleIdRange
 * Callers:
 *     DifRegisterKernelPlugins
 * Callees:
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 */

__int64 __fastcall CarSetCustomRuleIdRange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rax
  unsigned int v4; // r9d
  int v5; // r10d
  int v6; // r11d

  RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(a1, a1, a3, 0LL);
  if ( RuleClassConfigurationEntryByRuleClassId )
  {
    *((_DWORD *)RuleClassConfigurationEntryByRuleClassId + 16) = v6;
    *((_DWORD *)RuleClassConfigurationEntryByRuleClassId + 17) = v5;
  }
  else
  {
    return (unsigned int)-1073741772;
  }
  return v4;
}
