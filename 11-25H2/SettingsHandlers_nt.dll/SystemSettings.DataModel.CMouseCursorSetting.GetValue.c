/*
 * XREFs of ?GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::GetValue(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        struct IInspectable **a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  SystemSettings::DataModel::CMouseCursorHelper *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *CursorColor; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MCHWIF>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  *a2 = 0LL;
  CursorColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorColor(v6, v5, v7, v8);
  if ( CursorColor )
  {
    return SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)CursorColor, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
