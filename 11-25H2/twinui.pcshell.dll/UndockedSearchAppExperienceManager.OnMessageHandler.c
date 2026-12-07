/*
 * XREFs of ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 * Callers:
 *     ??R?$__func@V_lambda_c45c73327a5ad8f0fa2ab1970be778d0_@@$$A6AJI_K_J@Z@__function@wistd@@UEAAJ$$QEAI$$QEA_K$$QEA_J@Z
 * Callees:
 *     ??$DoInvoke@V_lambda_a187684651e81f5041128051c6400f0b_@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_a187684651e81f5041128051c6400f0b_@@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@$$T@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@PEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@PEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ??$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCortanaShownEventArgs@@@12@AEAURect@Foundation@Windows@@@Z
 *     ??$UndockedSearchAppExperienceManager_StaleActivationMessageDiscarded@AEBQEBGII@SearchAppExperienceManagerTelemetry@@SAXAEBQEBG$$QEAI1@Z
 *     ??$UndockedSearchExperienceManager_SearchActivationResult@AEAJPEBG@SearchAppExperienceManagerTelemetry@@SAXAEAJ$$QEAPEBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50573867@@@details@wil@@QEAA_NXZ
 *     ?ActivationDeferralComplete@UndockedSearchAppExperienceManager@@AEAAX_N@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CancelPrelaunchDeferralTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CompleteFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?OnDeferredSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnFullActivationTestActivated@UndockedSearchAppExperienceManager@@AEAAXG@Z
 *     ?OnFullActivationTestReactivated@UndockedSearchAppExperienceManager@@AEAAXG@Z
 *     ?OnFullActivationTestTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXG@Z
 *     ?OnLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnPrelaunchDeferralTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnSearchAppHideRequestedTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnVisibilityChangedTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?ProcessShellViewButtonBoundsChanged@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ResetActivationTimeoutPolicy@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UnboostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UndockedSearchAppExperienceManager::OnMessageHandler(
        UndockedSearchAppExperienceManager *this,
        int a2,
        UndockedSearchAppExperienceManager *a3,
        unsigned __int64 a4)
{
  char IsEnabled; // al
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  unsigned __int64 v13; // rbx
  __int64 *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rbx
  __int64 v26; // [rsp+20h] [rbp-50h] BYREF
  const WCHAR *v27; // [rsp+28h] [rbp-48h] BYREF
  volatile signed __int32 *v28[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v30; // [rsp+58h] [rbp-18h]

  if ( a2 == 1025 )
  {
    if ( a3 == this )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl);
      v7 = (unsigned __int16)a4;
      if ( !IsEnabled )
      {
        v7 = a4;
      }
      if ( v7 > 8 )
      {
        v17 = v7 - 9;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 1;
            if ( v19 )
            {
              v20 = v19 - 1;
              if ( v20 )
              {
                v21 = v20 - 1;
                if ( v21 )
                {
                  v22 = v21 - 1;
                  if ( v22 )
                  {
                    if ( v22 == 1 )
                    {
                      v30 = 0LL;
                      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                        &hstringHeader,
                        L"Source=SearchApp",
                        0x11u,
                        0x10u);
                      UndockedSearchAppExperienceManager::HideWithArgs(
                        (volatile signed __int32 **)this,
                        (volatile signed __int32 *)v30);
                    }
                  }
                  else
                  {
                    UndockedSearchAppExperienceManager::OnPrelaunchDeferralTimer(this);
                  }
                }
                else if ( !*((_BYTE *)this + 896) )
                {
                  UndockedSearchAppExperienceManager::ProcessShellViewButtonBoundsChanged(this);
                }
              }
              else
              {
                if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
                {
                  v23 = a4 >> 16;
                }
                else
                {
                  LOWORD(v23) = 0;
                }
                UndockedSearchAppExperienceManager::OnFullActivationTestReactivated(this, v23);
              }
            }
            else
            {
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
              {
                v24 = a4 >> 16;
              }
              else
              {
                LOWORD(v24) = 0;
              }
              UndockedSearchAppExperienceManager::OnFullActivationTestActivated(this, v24);
            }
          }
          else
          {
            UndockedSearchAppExperienceManager::OnLastResortSuspensionTimer(this);
          }
        }
        else
        {
          UndockedSearchAppExperienceManager::OnVisibilityChangedTimeoutTimer(this);
        }
      }
      else if ( v7 == 8 )
      {
        if ( *((_DWORD *)this + 184) == 8 )
        {
          v14 = Microsoft::WRL::Details::Make<CCortanaShownEventArgs,Windows::Foundation::Rect &>(
                  &v26,
                  (__int128 *)this + 8);
          v15 = *v14;
          *v14 = 0LL;
          v16 = v26;
          if ( v26 )
          {
            v26 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::ICortanaShownEventArgs>::Release(v16);
          }
          Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>(
            (__int64)this + 320,
            (__int64)this,
            v15);
          if ( v15 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
      }
      else if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              v11 = v10 - 1;
              if ( v11 )
              {
                v12 = v11 - 2;
                if ( v12 )
                {
                  if ( v12 == 1 )
                  {
                    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
                    {
                      v13 = a4 >> 16;
                    }
                    else
                    {
                      LOWORD(v13) = 0;
                    }
                    UndockedSearchAppExperienceManager::OnFullActivationTestTimeoutTimer(this, v13);
                  }
                }
                else
                {
                  UndockedSearchAppExperienceManager::OnSearchAppHideRequestedTimer((char *)this);
                }
              }
              else
              {
                UndockedSearchAppExperienceManager::UnboostPriority(this);
              }
            }
            else
            {
              UndockedSearchAppExperienceManager::ResetActivationTimeoutPolicy(this);
            }
          }
          else
          {
            UndockedSearchAppExperienceManager::OnDeferredSuspensionTimer(this);
          }
        }
        else
        {
          UndockedSearchAppExperienceManager::CancelPrelaunchDeferralTimer(this);
          UndockedSearchAppExperienceManager::ActivationDeferralComplete((unsigned __int16 *)this, 0);
        }
      }
      else if ( *((_DWORD *)this + 36) == 1 )
      {
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,std::nullptr_t>(
          (__int64)this + 536,
          (__int64)this);
      }
    }
  }
  else if ( a2 == 1026 && a3 == this )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
    {
      if ( (_WORD)a4 != *((_WORD *)this + 420) )
      {
        LODWORD(v27) = *((unsigned __int16 *)this + 420);
        LODWORD(v26) = (unsigned __int16)a4;
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_StaleActivationMessageDiscarded<unsigned short const * const &,unsigned int,unsigned int>(
          (const WCHAR **)&off_1807D8148,
          (int *)&v26,
          (int *)&v27);
        return 0LL;
      }
      LODWORD(a4) = *((_DWORD *)this + 211);
    }
    LODWORD(v26) = a4;
    v27 = winrt::hstring::c_str((UndockedSearchAppExperienceManager *)((char *)this + 848));
    SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_SearchActivationResult<long &,unsigned short const *>(
      (int *)&v26,
      &v27);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 103) )
    {
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                     (volatile signed __int32 **)this + 103,
                     (__int64 *)v28)
                + 332) = a4;
      tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(v28);
      if ( (a4 & 0x80000000) != 0LL )
      {
        UndockedSearchAppExperienceManager::CompleteFullActivationTest(this);
      }
    }
    LODWORD(v26) = a4;
    v28[0] = (volatile signed __int32 *)this;
    hstringHeader.Reserved.Reserved1 = v28;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = &v26;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_a187684651e81f5041128051c6400f0b_>(
      (__int64)this + 584,
      (__int128 *)&hstringHeader);
  }
  return 0LL;
}
