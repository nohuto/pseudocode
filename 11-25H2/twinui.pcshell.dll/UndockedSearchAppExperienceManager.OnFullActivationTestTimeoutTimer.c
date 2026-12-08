/*
 * XREFs of ?OnFullActivationTestTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXG@Z
 * Callers:
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_StaleActivationMessageDiscarded@AEBQEBGII@SearchAppExperienceManagerTelemetry@@SAXAEBQEBG$$QEAI1@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50573867@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 */

void __fastcall UndockedSearchAppExperienceManager::OnFullActivationTestTimeoutTimer(
        UndockedSearchAppExperienceManager *this,
        unsigned __int16 a2)
{
  int v2; // edi
  _TP_TIMER *v4; // rcx
  char IsEnabled; // al
  __int64 *v6; // rbx
  volatile signed __int32 **v7; // rcx
  volatile signed __int32 *v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  v2 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl)
    && (_WORD)v2 != *((_WORD *)this + 420) )
  {
    LODWORD(v8) = *((unsigned __int16 *)this + 420);
    v9 = v2;
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_StaleActivationMessageDiscarded<unsigned short const * const &,unsigned int,unsigned int>(
      (const WCHAR **)&off_1807D8138,
      &v9,
      (int *)&v8);
    return;
  }
  v4 = (_TP_TIMER *)*((_QWORD *)this + 102);
  if ( v4 )
  {
    if ( !IsThreadpoolTimerSet(v4) )
    {
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)this + 102,
        0LL);
    }
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl);
  v6 = (__int64 *)((char *)this + 824);
  v7 = (volatile signed __int32 **)v6;
  if ( IsEnabled )
  {
    if ( !tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool(v6) )
    {
      return;
    }
    v7 = (volatile signed __int32 **)v6;
  }
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                v7,
                (__int64 *)&v8)
           + 280) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v8);
  tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)v6);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)v6);
}
