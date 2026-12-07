/*
 * XREFs of ?StartPrelaunchDeferralTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnViewRequestNavigate@UndockedSearchAppExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_55855747@@@details@wil@@QEAA?AW4Variant_55855747@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55855747@@@details@wil@@QEAA_NXZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?UndockedSearchExperienceManager_PrelaunchDeferralTimerStarted@SearchAppExperienceManagerTelemetry@@SAXXZ
 */

void __fastcall UndockedSearchAppExperienceManager::StartPrelaunchDeferralTimer(_TP_TIMER **pv)
{
  unsigned __int8 Variant; // al
  _FILETIME v3; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v5; // r9
  _TP_TIMER *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_PrelaunchDeferralTimerStarted((__int64)pv);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55855747>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55855747>::GetImpl'::`2'::impl) )
  {
    goto LABEL_8;
  }
  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_55855747>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55855747>::GetImpl'::`2'::impl);
  switch ( Variant )
  {
    case 1u:
      pftDueTime = (_FILETIME)-1200000000LL;
      goto LABEL_10;
    case 2u:
      pftDueTime = (_FILETIME)-1800000000LL;
      goto LABEL_10;
    case 3u:
      v3 = (_FILETIME)-2400000000LL;
      break;
    default:
LABEL_8:
      v3 = (_FILETIME)-3000000000LL;
      break;
  }
  pftDueTime = v3;
LABEL_10:
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_cb8c93dbc801781329b66c287e9aafb7_::_lambda_invoker_cdecl_, pv, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    pv + 111,
    ThreadpoolTimer);
  v6 = pv[111];
  if ( !v6 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1386,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v5);
  }
  SetThreadpoolTimer(v6, &pftDueTime, 0, 0);
}
