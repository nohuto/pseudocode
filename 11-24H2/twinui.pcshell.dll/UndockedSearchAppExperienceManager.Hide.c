/*
 * XREFs of ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$HideInitiatedWhileAnotherHideInProgress@AEAW4SearchAppState@@@SearchAppExperienceManagerTelemetry@@SAXAEAW4SearchAppState@@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@$$T@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_44533041@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_46485871@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchWebView2@@@details@wil@@QEAA_NXZ
 *     ?CancelSearchAppHideRequestedTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CancelVisibilityChangedTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CompleteFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CompleteHideTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?RequestSearchAppToHide@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?StartHideTest@UndockedSearchAppExperienceManager@@AEAAX_N@Z
 *     ?StartSearchAppHideRequestedTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnboostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UndockedSearchAppExperienceManager_Hide@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?UndockedSearchAppExperienceManager_VisibilityRevoked_Handled@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?UnregisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UntrackMouseMovement@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UndockedSearchAppExperienceManager::Hide(char *pv)
{
  char v2; // si
  char v3; // al
  __int64 v4; // rax
  bool v5; // r14
  int v6; // eax
  bool v7; // zf
  _DWORD *v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  int *v11; // rcx
  int v12; // eax
  const char *v13; // r9
  __int64 result; // rax
  _BYTE v15[88]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v17; // [rsp+90h] [rbp+8h] BYREF
  volatile signed __int32 *v18; // [rsp+98h] [rbp+10h] BYREF

  v2 = 0;
  v17 = 0;
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_Hide((__int64)pv);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)pv + 103) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                  (volatile signed __int32 **)pv + 103,
                  (__int64 *)&v18)
             + 282) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v18);
    UndockedSearchAppExperienceManager::CompleteFullActivationTest((UndockedSearchAppExperienceManager *)pv);
  }
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)pv + 107) )
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator->(
                  (volatile signed __int32 **)pv + 107,
                  &v18)
    + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>(&v18);
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((__int64 *)pv + 107);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)pv + 107);
  }
  v3 = tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)pv + 109);
  v5 = 1;
  if ( v3 )
  {
    v2 = 1;
    v4 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
            (volatile signed __int32 **)pv + 109,
            (__int64 *)&v18);
    if ( !*(_BYTE *)(v4 + 272) )
    {
      v5 = 0;
    }
  }
  if ( (v2 & 1) != 0 )
  {
    tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v18);
  }
  try
  {
    if ( v5 )
    {
      UndockedSearchAppExperienceManager::StartHideTest((UndockedSearchAppExperienceManager *)pv, 1);
    }
    tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::watch_errors(
      (volatile signed __int32 **)pv + 109,
      (__int64)v15);
    UndockedSearchAppExperienceManager::UnregisterViewCoordinatorEvents((UndockedSearchAppExperienceManager *)pv);
    UndockedSearchAppExperienceManager::CancelSearchAppHideRequestedTimer((UndockedSearchAppExperienceManager *)pv);
    UndockedSearchAppExperienceManager::CancelVisibilityChangedTimeoutTimer((UndockedSearchAppExperienceManager *)pv);
    if ( !*((_QWORD *)pv + 7) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1310LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)0x8007139FLL,
        (int)pv);
    }
    v17 = 1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchWebView2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SearchWebView2>::GetImpl'::`2'::impl) )
    {
      v17 = 3;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)pv + 7) + 352LL))(*((_QWORD *)pv + 7), &v17);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1316LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v6,
        (int)pv);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchWebView2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SearchWebView2>::GetImpl'::`2'::impl) )
    {
      v7 = v17 == 3;
    }
    else
    {
      v7 = v17 == 1;
    }
    if ( v7 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_46485871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_46485871>::GetImpl'::`2'::impl)
        && pv[898] )
      {
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_VisibilityRevoked_Handled(v10);
        if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)pv + 109) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                        (volatile signed __int32 **)pv + 109,
                        (__int64 *)&v18)
                   + 279) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v18);
        }
        v11 = (int *)(pv + 736);
        if ( (unsigned int)(*((_DWORD *)pv + 184) - 9) <= 2 )
        {
          SearchAppExperienceManagerTelemetry::HideInitiatedWhileAnotherHideInProgress<enum SearchAppState &>(v11);
        }
        else
        {
          *v11 = 9;
          v12 = UndockedSearchAppExperienceManager::HideView(pv);
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1407LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
              (const char *)(unsigned int)v12,
              (int)pv);
          }
        }
        pv[898] = 0;
      }
      else
      {
        *((_DWORD *)pv + 184) = 6;
        if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)pv + 109) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                        (volatile signed __int32 **)pv + 109,
                        (__int64 *)&v18)
                   + 280) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v18);
          UndockedSearchAppExperienceManager::CompleteHideTest((UndockedSearchAppExperienceManager *)pv);
        }
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,std::nullptr_t>(
          (__int64)(pv + 344),
          (__int64)pv);
        *((_OWORD *)pv + 8) = 0LL;
      }
    }
    else
    {
      v8 = pv + 736;
      if ( (unsigned int)(*((_DWORD *)pv + 184) - 9) <= 2 )
      {
        SearchAppExperienceManagerTelemetry::HideInitiatedWhileAnotherHideInProgress<enum SearchAppState &>((int *)pv + 184);
      }
      else if ( *((_DWORD *)pv + 36) == 1
             || !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)pv + 12) + 56LL))(*((_QWORD *)pv + 12)) )
      {
        *v8 = 9;
        v9 = UndockedSearchAppExperienceManager::HideView(pv);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1356LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v9,
            (int)pv);
        }
      }
      else
      {
        *v8 = 11;
        UndockedSearchAppExperienceManager::RequestSearchAppToHide((UndockedSearchAppExperienceManager *)pv);
        UndockedSearchAppExperienceManager::StartSearchAppHideRequestedTimer((_TP_TIMER **)pv);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_44533041>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_44533041>::GetImpl'::`2'::impl) )
    {
      UndockedSearchAppExperienceManager::UntrackMouseMovement((_TP_TIMER **)pv);
    }
    UndockedSearchAppExperienceManager::UnboostPriority((UndockedSearchAppExperienceManager *)pv);
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>((__int64)v15);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5B4,
                           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
                           v13);
  }
  return result;
}
