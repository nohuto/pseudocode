/*
 * XREFs of ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x18022D36C
 * Callers:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180230390 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     DPA_Create @ 0x180236FF0 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(HDPA *a1, int a2)
{
  HDPA v3; // rax

  v3 = g_pfn_DPA_Create(a2);
  *a1 = v3;
  return v3 != 0LL;
}
