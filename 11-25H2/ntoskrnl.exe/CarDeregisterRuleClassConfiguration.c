/*
 * XREFs of CarDeregisterRuleClassConfiguration
 * Callers:
 *     CarRegisterRuleClassConfiguration
 *     VfVolatileClearDifRuleClass
 * Callees:
 *     CarDeleteRuleOverrideEntry
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 *     ExFreePoolWithTag
 */

void __fastcall CarDeregisterRuleClassConfiguration(__int64 a1)
{
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rax
  __int64 *v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // [rsp+38h] [rbp+10h] BYREF

  RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(a1, a1);
  v2 = RuleClassConfigurationEntryByRuleClassId;
  if ( RuleClassConfigurationEntryByRuleClassId )
  {
    v3 = RuleClassConfigurationEntryByRuleClassId + 11;
    v4 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v5 = (_QWORD *)v3[1], (_QWORD *)*v5 != v3) )
    {
LABEL_11:
      __fastfail(3u);
    }
    *v5 = v4;
    v6 = v2 + 9;
    *(_QWORD *)(v4 + 8) = v5;
    while ( (_QWORD *)*v6 != v6 )
    {
      v7 = (_QWORD *)v2[10];
      if ( (_QWORD *)*v7 != v6 )
      {
        goto LABEL_11;
      }
      v8 = (_QWORD *)v7[1];
      if ( (_QWORD *)*v8 != v7 )
      {
        goto LABEL_11;
      }
      v2[10] = (__int64)v8;
      *v8 = v6;
      v9 = v7 - 8;
      CarDeleteRuleOverrideEntry((void **)&v9);
    }
    ExFreePoolWithTag(v2, 'NraC');
  }
}
