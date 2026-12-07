/*
 * XREFs of ?get_IsApplicable@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::get_IsApplicable(
        SystemSettings::DataModel::CursorSuggestedColorsSetting *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  SystemSettings::DataModel::CMouseCursorHelper *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *CursorColor; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MCHWIF>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  *a2 = 0;
  CursorColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorColor(v6, v5, v7, v8);
  if ( CursorColor )
  {
    *a2 = CompareStringOrdinal(L"Custom", -1, (LPCWCH)CursorColor, -1, 1) == 2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1619LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
