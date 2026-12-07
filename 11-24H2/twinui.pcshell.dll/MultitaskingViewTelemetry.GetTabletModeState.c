/*
 * XREFs of ?GetTabletModeState@MultitaskingViewTelemetry@@CAIXZ
 * Callers:
 *     ?Stop@DragSwitchItem@MultitaskingViewTelemetry@@QEAAXI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z
 */

__int64 MultitaskingViewTelemetry::GetTabletModeState(void)
{
  enum _TABLETMODESTATE *v0; // rdx
  unsigned int CallbackContext; // [rsp+30h] [rbp+8h] BYREF

  CallbackContext = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    TabletModeHelpers::QueryTabletMode(&CallbackContext, v0);
  }
  return CallbackContext;
}
