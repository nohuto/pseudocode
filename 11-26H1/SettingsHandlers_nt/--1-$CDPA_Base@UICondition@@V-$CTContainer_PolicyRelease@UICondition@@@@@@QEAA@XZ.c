/*
 * XREFs of ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x18022C5A0
 * Callers:
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x18022C640 (--1CConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180237060 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1802370C0 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
