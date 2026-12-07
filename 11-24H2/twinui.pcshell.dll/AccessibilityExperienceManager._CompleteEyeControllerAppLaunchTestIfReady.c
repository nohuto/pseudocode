/*
 * XREFs of ?_CompleteEyeControllerAppLaunchTestIfReady@AccessibilityExperienceManager@@AEAAXXZ
 * Callers:
 *     _lambda_15e06da614362efd86ae77782985bac7_::operator()
 *     _lambda_c282c55e42b733ffb4ab46b4992a1d5f_::operator()
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 */

void __fastcall AccessibilityExperienceManager::_CompleteEyeControllerAppLaunchTestIfReady(
        volatile signed __int32 **this)
{
  char v1; // bl
  __int64 *v3; // rsi
  bool v4; // di
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  LODWORD(v5) = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::GetImpl'::`2'::impl);
  v3 = (__int64 *)(this + 52);
  v4 = 0;
  if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 52) )
  {
    v1 = 1;
    if ( *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::operator->(
                       this + 52,
                       &v6)
         + 274) )
    {
      v1 = 3;
      if ( *((int *)*tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::operator->(
                       this + 52,
                       &v5)
           + 69) < 0
        || *((_BYTE *)this + 428) )
      {
        v4 = 1;
      }
    }
  }
  if ( (v1 & 2) != 0 )
  {
    v1 &= ~2u;
    tip2::test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::~test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>(&v5);
  }
  if ( (v1 & 1) != 0 )
  {
    tip2::test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::~test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>(&v6);
  }
  if ( v4 )
  {
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete(v3);
  }
}
