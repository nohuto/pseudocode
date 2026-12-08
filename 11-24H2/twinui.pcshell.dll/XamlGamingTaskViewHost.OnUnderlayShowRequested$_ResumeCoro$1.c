/*
 * XREFs of XamlGamingTaskViewHost::OnUnderlayShowRequested$_ResumeCoro$1
 * Callers:
 *     XamlGamingTaskViewHost::OnUnderlayShowRequested$_InitCoro$2
 * Callees:
 *     ??0?$com_ptr_t@VXamlGamingTaskViewHost@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVXamlGamingTaskViewHost@@@Z
 *     ??1?$com_ptr_t@VXamlGamingTaskViewHost@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ
 *     ?await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall XamlGamingTaskViewHost::OnUnderlayShowRequested__ResumeCoro_1(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // rdx
  volatile int *v3; // rdx

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_7;
      case 2:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl);
        wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
          (volatile int **)(a1 + 16),
          *(volatile int **)(a1 + 49));
        *(_QWORD *)(a1 + 24) = v1 + 136;
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 8) = 4;
        if ( winrt::impl::apartment_awaiter::await_suspend(a1 + 24, (void *)a1) )
        {
          return;
        }
        goto LABEL_6;
      case 4:
LABEL_6:
        winrt::impl::apartment_awaiter::await_resume((winrt::impl::apartment_awaiter *)(a1 + 24));
        v2 = *(_QWORD *)(a1 + 49);
        *(_BYTE *)(v2 + 112) = 1;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + 88) + 24LL))(
          *(_QWORD *)(v2 + 88),
          *(unsigned int *)(v2 + 72));
        wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::~com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
          (__int64 *)(a1 + 16),
          v3);
        goto LABEL_7;
      case 5:
        wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::~com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
          (__int64 *)(a1 + 16),
          (volatile int *)&_ImageBase);
LABEL_7:
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)a1, (const struct std::nothrow_t *)0x40);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
