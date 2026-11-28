/*
 * XREFs of ?GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x18006D918
 * Callers:
 *     ?GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18006E4D0 (-GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x18007076C (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     ?get_IsApplicable@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072CA0 (-get_IsApplicable@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072D30 (-get_IsApplicable@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18006FFF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingK.c)
 */

struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *__fastcall SystemSettings::DataModel::CMouseCursorHelper::GetCursorColor(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        __int64 a2)
{
  struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *result; // rax

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_MCHWIF>::GetImpl'::`2'::impl,
    a2);
  result = qword_1803A31A8;
  if ( qword_1803A31A8 )
    return (struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)*((_QWORD *)qword_1803A31A8 + 1);
  return result;
}
