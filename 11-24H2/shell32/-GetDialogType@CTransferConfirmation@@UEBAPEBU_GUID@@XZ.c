/*
 * XREFs of ?GetDialogType@CTransferConfirmation@@UEBAPEBU_GUID@@XZ @ 0x1803376E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18033C0D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@.c)
 */

const struct _GUID *__fastcall CTransferConfirmation::GetDialogType(CTransferConfirmation *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl);
  return (const struct _GUID *)((char *)this + 84);
}
