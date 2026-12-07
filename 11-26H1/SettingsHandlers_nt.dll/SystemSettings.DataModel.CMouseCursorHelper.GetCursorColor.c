/*
 * XREFs of ?GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ
 * Callers:
 *     ?get_IsApplicable@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *__fastcall SystemSettings::DataModel::CMouseCursorHelper::GetCursorColor(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        __int64 a2,
        __int64 a3)
{
  struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MCHWIF>::GetImpl'::`2'::impl,
    1u,
    a3);
  result = qword_1803A31A8;
  if ( qword_1803A31A8 )
  {
    return (struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)*((_QWORD *)qword_1803A31A8 + 1);
  }
  return result;
}
