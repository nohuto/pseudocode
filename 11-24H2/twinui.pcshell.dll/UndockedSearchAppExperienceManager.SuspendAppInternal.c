/*
 * XREFs of ?SuspendAppInternal@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnViewConsolidationRequested@UndockedSearchAppExperienceManager@@QEAAJXZ
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54865932@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAAXW4InstallTrigger@@@Z
 *     ?UndockedSearchAppExperienceManager_SuspensionEnabled@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UndockedSearchAppExperienceManager::SuspendAppInternal(UndockedSearchAppExperienceManager *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  int v5; // eax
  int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  volatile signed __int32 *v8; // [rsp+40h] [rbp+20h] BYREF
  volatile signed __int32 *v9; // [rsp+48h] [rbp+28h] BYREF

  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 32LL))(
          *((_QWORD *)this + 12),
          *((_QWORD *)this + 7)) )
  {
    v2 = *((_QWORD *)this + 7);
    if ( v2 )
    {
      LODWORD(v8) = 3;
      v3 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v2 + 352LL))(v2, &v8);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2297LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(unsigned int)v3);
      }
      if ( (_DWORD)v8 == 3 )
      {
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SuspensionEnabled(v4);
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 344LL))(*((_QWORD *)this + 7), 1LL);
        v6 = v5;
        if ( v5 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2302LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v5);
        }
        if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 109) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                        (volatile signed __int32 **)this + 109,
                        (__int64 *)&v9)
                   + 274) = v6 >= 0;
          tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v9);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54865932>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54865932>::GetImpl'::`2'::impl) )
        {
          UndockedSearchAppExperienceManager::TryInstallDefaultWebSearchProvider(this, 2);
        }
        goto LABEL_19;
      }
      if ( (_DWORD)v8 != 5 )
      {
        if ( (_DWORD)v8 != 1
          || !tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 109) )
        {
          goto LABEL_19;
        }
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                      (volatile signed __int32 **)this + 109,
                      (__int64 *)&v9)
                 + 302) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v9);
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                      (volatile signed __int32 **)this + 109,
                      (__int64 *)&v9)
                 + 274) = 1;
        goto LABEL_18;
      }
      if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 109) )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                      (volatile signed __int32 **)this + 109,
                      (__int64 *)&v9)
                 + 301) = 1;
LABEL_18:
        tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v9);
      }
    }
LABEL_19:
    *((_DWORD *)this + 184) = 6;
    return;
  }
  if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 109) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                  (volatile signed __int32 **)this + 109,
                  (__int64 *)&v8)
             + 300) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v8);
  }
}
