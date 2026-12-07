/*
 * XREFs of _lambda_a4e0b699be4568f15aab4e0082333bca_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_a4e0b699be4568f15aab4e0082333bca___::Invoke
 * Callees:
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?AnimateOutImpl@CFindMyMouseVisual@@AEAAXXZ
 *     ?Completed@?$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@3@@Z
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateAngle@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@HH@Z
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_760997514a94e90b60d056ae358140bd___
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_a4e0b699be4568f15aab4e0082333bca_::operator()_winrt::Windows::Foundation::IInspectable_const___winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void *v4; // rdx
  wil::details *v5; // rcx
  __int64 v6; // rax
  _BYTE v7[64]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v8; // [rsp+60h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+90h] [rbp+18h] BYREF
  __int64 v10; // [rsp+98h] [rbp+20h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+28h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+30h] BYREF

  v11 = a3;
  v10 = a2;
  v9 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  LODWORD(v11) = 1;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
    (__int64 **)(a1 + 64),
    &v10,
    (unsigned int *)&v11);
  CFindMyMouseVisual::AnimateOutImpl(*(CFindMyMouseVisual **)(a1 + 88));
  v5 = *(wil::details **)(a1 + 72);
  if ( v5 )
  {
    v5 = *(wil::details **)v5;
  }
  wil::details::SetEvent(v5, v4);
  std::function<void (void)>::function<void (void)>((__int64)v7, a1);
  v8 = 0LL;
  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  }
  v8 = *(_OWORD *)(a1 + 72);
  winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_760997514a94e90b60d056ae358140bd___(
    &v11,
    (const struct std::nothrow_t *)v7);
  winrt::impl::consume_Windows_UI_Composition_ICompositionScopedBatch<winrt::Windows::UI::Composition::ICompositionScopedBatch>::Completed(
    &v10,
    &v12,
    (__int64)&v11);
  if ( v11 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v11);
  }
  winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::UpdateAngle(&v10);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v10);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v9);
}
