/*
 * XREFs of ?OnViewCreated@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewWrapperViewEvent@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_OnViewCreated@AEAI@SearchAppExperienceManagerTelemetry@@SAXAEAI@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61294227@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BoostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CancelDeferredSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CancelLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?DisableActivationTimeoutPolicy@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?EnableNeverDehydratePolicy@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterForPresentationEvents@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?SetViewImportance@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?SetZBand@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UndockedSearchAppExperienceManager::OnViewCreated(
        UndockedSearchAppExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  volatile signed __int32 **v4; // rdi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  const char *v8; // r9
  __int64 result; // rax
  int v10[22]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v12; // [rsp+80h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // [rsp+90h] [rbp+18h] BYREF
  volatile signed __int32 *v14; // [rsp+98h] [rbp+20h] BYREF

  v4 = (volatile signed __int32 **)((char *)this + 824);
  tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::watch_errors(
    (volatile signed __int32 **)this + 103,
    (__int64)v10);
  v12 = 0;
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61294227>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61294227>::GetImpl'::`2'::impl) )
    {
      v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int *))(*(_QWORD *)a2 + 48LL))(
             a2,
             &v12);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2001LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
      }
    }
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_OnViewCreated<unsigned int &>(&v12);
    v13 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 7, &v13);
    v6 = UndockedSearchAppExperienceManager::RegisterForPresentationEvents(this);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2008LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v6,
        v10[0]);
    }
    v7 = UndockedSearchAppExperienceManager::SetZBand(this);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2011LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    UndockedSearchAppExperienceManager::EnableNeverDehydratePolicy(this);
    UndockedSearchAppExperienceManager::SetViewImportance(this);
    UndockedSearchAppExperienceManager::CancelDeferredSuspensionTimer(this);
    UndockedSearchAppExperienceManager::CancelLastResortSuspensionTimer(this);
    UndockedSearchAppExperienceManager::BoostPriority(this);
    UndockedSearchAppExperienceManager::DisableActivationTimeoutPolicy((char *)this);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v4) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                    v4,
                    (__int64 *)&v14)
               + 281) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7EF,
                           (unsigned int)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
                           v8);
  }
  return result;
}
