/*
 * XREFs of ?ActivationDeferralComplete@UndockedSearchAppExperienceManager@@AEAAX_N@Z
 * Callers:
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 *     ?OnPrelaunchDeferralTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_StaleActivationMessageDiscarded@AEBQEBGHI@SearchAppExperienceManagerTelemetry@@SAXAEBQEBG$$QEAH$$QEAI@Z
 *     ??0?$test_watcher@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@$$T@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50573867@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchWebView2@@@details@wil@@QEAA_NXZ
 *     ?CompleteFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?StartDeferredSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UnboostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::ActivationDeferralComplete(unsigned __int16 *pv, char a2)
{
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rax
  char IsEnabled; // al
  volatile signed __int32 **v8; // rdx
  _BYTE v9[56]; // [rsp+20h] [rbp-39h] BYREF
  LPVOID pva; // [rsp+58h] [rbp-1h]
  _BYTE v11[64]; // [rsp+60h] [rbp+7h] BYREF
  volatile signed __int32 *v12; // [rsp+D0h] [rbp+77h] BYREF
  volatile signed __int32 *v13; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl)
    && !*((_QWORD *)pv + 99) )
  {
    LODWORD(v12) = pv[420];
    LODWORD(v13) = 0;
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_StaleActivationMessageDiscarded<unsigned short const * const &,int,unsigned int>(
      v4,
      (int *)&v13,
      (int *)&v12);
    return;
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v9);
  v5 = (volatile signed __int32 *)pva;
  v12 = (volatile signed __int32 *)pva;
  if ( pva )
  {
    _InterlockedIncrement((volatile signed __int32 *)pva + 90);
    v5 = v12;
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v9);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)pv + 103) )
  {
    v6 = tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::watch_errors(
           (volatile signed __int32 **)pv + 103,
           (__int64)v11);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::operator=(
      &v12,
      (volatile signed __int32 **)(v6 + 56));
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v11);
    v5 = v12;
  }
  if ( a2 )
  {
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)pv + 103) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                    (volatile signed __int32 **)pv + 103,
                    (__int64 *)&v13)
               + 338) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v13);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchWebView2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SearchWebView2>::GetImpl'::`2'::impl);
    goto LABEL_14;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchWebView2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SearchWebView2>::GetImpl'::`2'::impl) )
  {
    IsEnabled = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)pv + 12) + 32LL))(
                  *((_QWORD *)pv + 12),
                  *((_QWORD *)pv + 7));
LABEL_14:
    if ( !IsEnabled )
    {
      UndockedSearchAppExperienceManager::StartDeferredSuspensionTimer((_TP_TIMER **)pv);
    }
  }
  UndockedSearchAppExperienceManager::UnboostPriority((UndockedSearchAppExperienceManager *)pv);
  v8 = (volatile signed __int32 **)*((_QWORD *)pv + 99);
  if ( v8 )
  {
    v13 = 0LL;
    v12 = *v8;
    *v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    std::shared_ptr<PeoplePaneViewInfo>::reset((_QWORD *)pv + 99);
  }
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)pv + 103) )
  {
    UndockedSearchAppExperienceManager::CompleteFullActivationTest((UndockedSearchAppExperienceManager *)pv);
  }
  if ( v5 )
  {
    tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release(v5);
  }
}
