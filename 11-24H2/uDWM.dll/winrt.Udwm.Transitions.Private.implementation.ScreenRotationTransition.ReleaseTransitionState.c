/*
 * XREFs of ?ReleaseTransitionState@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?Cancel@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?Cancel@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@U12345@@details@tip2@@@tip2@@QEAAXXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@U12345@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@U12345@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Release@?$merged_data@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@U12345@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@U12345@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::ReleaseTransitionState(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this)
{
  __int64 *v1; // rbx
  bool v3; // bp
  volatile signed __int32 **v4; // rsi
  volatile signed __int32 *v5; // rdi
  const struct std::nothrow_t *v6; // rdx
  const struct std::nothrow_t *v7; // rdx
  volatile signed __int32 *v8; // rdi
  const struct std::nothrow_t *v9; // rdx
  const struct std::nothrow_t *v10; // rdx
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v13; // [rsp+58h] [rbp+10h] BYREF
  void (__fastcall ***v14)(_QWORD, __int64 *, __int64 *); // [rsp+60h] [rbp+18h] BYREF

  v14 = 0LL;
  v1 = (__int64 *)((char *)this + 48);
  if ( winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 6, &v14) )
  {
    winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::Cancel(v1);
    v11[0] = 0LL;
    if ( v1 != v11 )
    {
      if ( *v1 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v1);
      }
      *v1 = 0LL;
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v11);
  }
  v3 = *((_QWORD *)this + 7) == 0LL;
  v4 = (volatile signed __int32 **)((char *)this + 104);
  v5 = *tip2::tip_test<tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>>::ensure_data(v4);
  pv = (LPVOID)v5;
  if ( v5 )
  {
    _InterlockedIncrement(v5 + 72);
  }
  tip2::details::shared_data<0,0,0>::begin_update((__int64)(v5 + 2));
  *((_BYTE *)v5 + 276) = v3;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v5 + 2));
  wil::com_ptr_t<tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>,wil::err_returncode_policy>::reset(
    (volatile signed __int32 **)&pv,
    v6);
  if ( pv )
  {
    tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>::Release(
      (volatile signed __int32 *)pv,
      v7);
  }
  v8 = *tip2::tip_test<tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>>::ensure_data(v4);
  v13 = (LPVOID)v8;
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 72);
  }
  tip2::details::shared_data<0,0,0>::begin_update((__int64)(v8 + 2));
  *((_BYTE *)v8 + 277) = 1;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v8 + 2));
  wil::com_ptr_t<tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>,wil::err_returncode_policy>::reset(
    (volatile signed __int32 **)&v13,
    v9);
  if ( v13 )
  {
    tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>::Release(
      (volatile signed __int32 *)v13,
      v10);
  }
  tip2::tip_test<tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>>::complete((__int64 *)v4);
}
