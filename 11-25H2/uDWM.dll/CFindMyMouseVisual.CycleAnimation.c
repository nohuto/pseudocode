/*
 * XREFs of ?CycleAnimation@CFindMyMouseVisual@@QEAAJV?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@V?$function@$$A6AXXZ@std@@@Z
 * Callers:
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 * Callees:
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z
 *     ??1?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?AnimateInImpl@CFindMyMouseVisual@@AEAAXXZ
 *     ?Completed@?$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@3@@Z
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateAngle@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@HH@Z
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_a4e0b699be4568f15aab4e0082333bca___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFindMyMouseVisual::CycleAnimation(CFindMyMouseVisual *this, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-98h] BYREF
  __int64 *v13; // [rsp+28h] [rbp-90h] BYREF
  __int64 v14; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v15[64]; // [rsp+38h] [rbp-80h] BYREF
  __int64 *v16; // [rsp+78h] [rbp-40h] BYREF
  __int128 v17; // [rsp+80h] [rbp-38h]
  CFindMyMouseVisual *v18; // [rsp+90h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v22; // [rsp+D8h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  if ( *(_QWORD *)(a3 + 56) )
  {
    try
    {
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::SpriteVisual>::Compositor(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 21,
        &v13);
      LODWORD(v22) = 1;
      winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
        &v13,
        &v12,
        (unsigned int *)&v22);
      CFindMyMouseVisual::AnimateInImpl(this);
      std::function<void (void)>::function<void (void)>((__int64)v15, a3);
      v16 = v13;
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v16);
      v17 = 0LL;
      v8 = *(_QWORD *)(a2 + 8);
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      }
      v17 = *(_OWORD *)a2;
      v18 = this;
      winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_a4e0b699be4568f15aab4e0082333bca___(
        &v22,
        (const struct std::nothrow_t *)v15);
      winrt::impl::consume_Windows_UI_Composition_ICompositionScopedBatch<winrt::Windows::UI::Composition::ICompositionScopedBatch>::Completed(
        &v12,
        &v14,
        (__int64)&v22);
      if ( v22 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
      }
      winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::UpdateAngle(&v12);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
      __1__event_t_V__shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil__QEAA_XZ(a2);
      std::_Func_class<void,>::_Tidy(a3, v9);
      result = 0LL;
    }
    catch ( ... )
    {
      LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0xD6,
                       (unsigned int)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
                       v10);
      __1__event_t_V__shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil__QEAA_XZ(a2);
      std::_Func_class<void,>::_Tidy(a3, v11);
      return (unsigned int)v22;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      183LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)0x80070057LL);
    __1__event_t_V__shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil__QEAA_XZ(a2);
    std::_Func_class<void,>::_Tidy(a3, v6);
    return 2147942487LL;
  }
  return result;
}
