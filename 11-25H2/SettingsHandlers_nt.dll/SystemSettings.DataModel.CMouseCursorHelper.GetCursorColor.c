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
        __int64 a3,
        __int64 a4)
{
  struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MCHWIF>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  result = qword_18041AA88;
  if ( qword_18041AA88 )
  {
    return (struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)*((_QWORD *)qword_18041AA88 + 1);
  }
  return result;
}
