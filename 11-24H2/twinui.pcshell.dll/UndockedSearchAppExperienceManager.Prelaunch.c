/*
 * XREFs of ?Prelaunch@UndockedSearchAppExperienceManager@@UEAAJE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_PrelaunchSkipped@AEB_N@SearchAppExperienceManagerTelemetry@@SAXAEB_N@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62221416@@@details@wil@@QEAA_NXZ
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CompleteFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?SetExistingEvent@@YAXPEBG@Z
 *     ?StartFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXW4FullActivationTestSource@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z
 *     ?UndockedSearchAppExperienceManager_PrelaunchRequested@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UndockedSearchAppExperienceManager::Prelaunch(UndockedSearchAppExperienceManager *this)
{
  int v2; // eax
  const char *v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  char v7; // si
  char IsEnabled; // al
  volatile signed __int32 **v9; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v12; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62221416>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62221416>::GetImpl'::`2'::impl) )
    {
      v2 = *((_DWORD *)this + 184);
      if ( v2 && v2 != 12 )
      {
        SetExistingEvent(L"ShellSearchReadyEvent");
        LOBYTE(v12) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 12) + 48LL))(
                        *((_QWORD *)this + 12),
                        *((_QWORD *)this + 7),
                        0LL);
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PrelaunchSkipped<bool const &>((unsigned __int8 *)&v12);
        return 0LL;
      }
      UndockedSearchAppExperienceManager::StartFullActivationTest((__int64)this, 4, 0, 1);
      SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PrelaunchRequested(v4);
      winrt::hstring::hstring((winrt::hstring *)&v12, L"Hidden");
      UndockedSearchAppExperienceManager::ActivateAppAsync(
        (__int64)this,
        1,
        2,
        (winrt::hstring *)&v12,
        0,
        (unsigned __int16 *)&pvData);
    }
    else
    {
      UndockedSearchAppExperienceManager::StartFullActivationTest((__int64)this, 4, 0, 1);
      v6 = *((_DWORD *)this + 184);
      if ( v6 && v6 != 12 )
      {
        SetExistingEvent(L"ShellSearchReadyEvent");
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 12) + 48LL))(
               *((_QWORD *)this + 12),
               *((_QWORD *)this + 7),
               0LL);
        LOBYTE(v12) = v7;
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PrelaunchSkipped<bool const &>((unsigned __int8 *)&v12);
        if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 103) )
        {
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl);
          v9 = (volatile signed __int32 **)((char *)this + 824);
          if ( IsEnabled )
          {
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                          v9,
                          (__int64 *)&v12)
                     + 288) = v7;
            tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v12);
            UndockedSearchAppExperienceManager::CompleteFullActivationTest(this);
          }
          else
          {
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                          v9,
                          (__int64 *)&v12)
                     + 289) = v7;
            tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v12);
          }
        }
        return 0LL;
      }
      SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PrelaunchRequested(v5);
      winrt::hstring::hstring((winrt::hstring *)&v12, L"Hidden");
      UndockedSearchAppExperienceManager::ActivateAppAsync(
        (__int64)this,
        1,
        2,
        (winrt::hstring *)&v12,
        0,
        (unsigned __int16 *)&pvData);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x48C,
                           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
                           v3);
  }
  return result;
}
