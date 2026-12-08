/*
 * XREFs of SnapInteraction::SendTelemetryAsync$_ResumeCoro$1
 * Callers:
 *     SnapInteraction::SendTelemetryAsync$_InitCoro$2
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?release_ref@?$com_ptr@UIApplicationView@@@winrt@@AEAAXXZ
 *     ?SendTelemetry@SnapInteraction@@YAXAEBU?$com_ptr@UIApplicationView@@@winrt@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@@Z
 */

void __fastcall SnapInteraction::SendTelemetryAsync__ResumeCoro_1(__int64 a1)
{
  __int64 v1; // rbx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v1 = a1;
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
      case 5:
        goto LABEL_4;
      case 2:
        *(_WORD *)(a1 + 8) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(a1, (void *)a1);
        break;
      case 4:
        try
        {
          SnapInteraction::SendTelemetry(
            (__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))(a1 + 17),
            (__int64 *)(a1 + 25));
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x26,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\interactiontracker.cpp",
            v2);
          v1 = a1;
        }
LABEL_4:
        winrt::com_ptr<IApplicationView>::release_ref((CWin32ApplicationView **)(v1 + 17));
        if ( *(_WORD *)(v1 + 10) )
        {
          operator delete((void *)v1, (const struct std::nothrow_t *)0x30);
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
