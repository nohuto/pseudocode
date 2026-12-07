/*
 * XREFs of CarRegisterRuleOverrideAllContexts
 * Callers:
 *     CarRegisterRuleOverridesAllContexts
 * Callees:
 *     CarCreateRuleOverrideEntry
 *     CarDeregisterRuleOverride
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 */

__int64 __fastcall CarRegisterRuleOverrideAllContexts(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rsi
  _OWORD *v9; // rcx
  __int64 *v10; // rcx
  __int64 **v11; // r8
  _OWORD *v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0LL;
  v4 = a1;
  if ( a2 )
  {
    CarDeregisterRuleOverride(a1, *(_DWORD *)a2, a3);
    RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(v6, v4);
    if ( RuleClassConfigurationEntryByRuleClassId )
    {
      v5 = CarCreateRuleOverrideEntry(&v13, v7);
      if ( v5 >= 0 )
      {
        v9 = v13;
        *v13 = *(_OWORD *)a2;
        v9[1] = *(_OWORD *)(a2 + 16);
        v9[2] = *(_OWORD *)(a2 + 32);
        *((_QWORD *)v9 + 6) = *(_QWORD *)(a2 + 48);
        *((_DWORD *)v9 + 14) = *(_DWORD *)(a2 + 56);
        *((_DWORD *)v9 + 15) = *(_DWORD *)a2 | ((v4 << 16) + 0x10000);
        v10 = (__int64 *)(v9 + 4);
        v11 = (__int64 **)RuleClassConfigurationEntryByRuleClassId[10];
        if ( *v11 != RuleClassConfigurationEntryByRuleClassId + 9 )
        {
          __fastfail(3u);
        }
        *v10 = (__int64)(RuleClassConfigurationEntryByRuleClassId + 9);
        v10[1] = (__int64)v11;
        *v11 = v10;
        RuleClassConfigurationEntryByRuleClassId[10] = (__int64)v10;
      }
    }
    else
    {
      return (unsigned int)-1073741772;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v5;
}
