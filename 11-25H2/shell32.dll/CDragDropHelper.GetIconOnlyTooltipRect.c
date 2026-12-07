/*
 * XREFs of ?GetIconOnlyTooltipRect@CDragDropHelper@@AEBA?AUtagRECT@@AEBU2@@Z
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ
 *     ?DrawEffectTooltipIcon@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@_N2@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     DragTargetLogicalToPhysical
 */

struct tagRECT *__fastcall CDragDropHelper::GetIconOnlyTooltipRect(
        CDragDropHelper *this,
        struct tagRECT *__return_ptr retstr,
        const struct tagRECT *a3)
{
  int v6; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl);
  v6 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 5);
  *retstr = *a3;
  InflateRect(retstr, v6, v6);
  return retstr;
}
