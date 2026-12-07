/*
 * XREFs of ?TrySetWebSearchEnabledStateOnUpdate@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnViewRequestNavigate@UndockedSearchAppExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54865932@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?StartActivity@UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate@SearchAppExperienceManagerTelemetry@@QEAAXXZ
 *     ?Stop@UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate@SearchAppExperienceManagerTelemetry@@QEAAX_N000@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_e10787f6e0125481d9ea3f051430c1b8_::__lambda_e10787f6e0125481d9ea3f051430c1b8_
 *     _lambda_e10787f6e0125481d9ea3f051430c1b8_::_lambda_e10787f6e0125481d9ea3f051430c1b8_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e10787f6e0125481d9ea3f051430c1b8___
 */

// Hidden C++ exception states: #wind=2
void __fastcall UndockedSearchAppExperienceManager::TrySetWebSearchEnabledStateOnUpdate(
        UndockedSearchAppExperienceManager *this)
{
  unsigned int v1; // r9d
  char v2; // r8
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  const char *v6; // r9
  int v7; // [rsp+20h] [rbp-2E8h]
  char v8; // [rsp+30h] [rbp-2D8h] BYREF
  char v9[3]; // [rsp+31h] [rbp-2D7h] BYREF
  int v10[3]; // [rsp+34h] [rbp-2D4h] BYREF
  volatile signed __int32 *v11[42]; // [rsp+40h] [rbp-2C8h] BYREF
  volatile signed __int32 *v12[44]; // [rsp+190h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_54865932>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54865932>::GetImpl'::`2'::impl);
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v11);
  v11[0] = (volatile signed __int32 *)&SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::`vftable';
  SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::StartActivity((SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate *)v11);
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_54865932>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54865932>::GetImpl'::`2'::impl);
    v9[0] = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_54865932>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54865932>::GetImpl'::`2'::impl);
    v10[0] = 0;
    v2 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings",
                L"HasSetWebSearchEnabledStateOnUpdate",
                v1,
                v10) >= 0
      && v10[0];
    v8 = v2;
    if ( v2 )
    {
      SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::Stop(
        (SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate *)v11,
        1,
        v2,
        0,
        0);
    }
    else
    {
      v3 = lambda_e10787f6e0125481d9ea3f051430c1b8_::_lambda_e10787f6e0125481d9ea3f051430c1b8_(
             (__int64)v12,
             (__int64)v11,
             v9,
             &v8);
      v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_e10787f6e0125481d9ea3f051430c1b8___(v4, v3);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          4217LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(unsigned int)v5,
          v7);
      }
      lambda_e10787f6e0125481d9ea3f051430c1b8_::__lambda_e10787f6e0125481d9ea3f051430c1b8_(v12);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1084,
      (unsigned int)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v6);
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::~UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate(v11);
}
