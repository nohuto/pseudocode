/*
 * XREFs of ?get_Description@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x1801F8410
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F7B10 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice@@@details@wil@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::get_Description(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this,
        HSTRING *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice>::GetImpl'::`2'::impl,
    1u,
    a3);
  result = 0LL;
  *a2 = 0LL;
  return result;
}
