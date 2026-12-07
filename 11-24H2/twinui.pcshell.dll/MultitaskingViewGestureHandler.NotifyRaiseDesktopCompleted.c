/*
 * XREFs of ?NotifyRaiseDesktopCompleted@MultitaskingViewGestureHandler@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@QEBAXPEAVMinimizeAnimationSystemStateOverride@@@Z
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?FinishTouchSwipeInternal@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?NotifyRaiseDesktopCompleted@MultitaskingViewTelemetry@@SAXXZ
 *     ?StartTaskbarBounceAnimation@CAppThumbnailWindow@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall MultitaskingViewGestureHandler::NotifyRaiseDesktopCompleted(MultitaskingViewGestureHandler *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  MinimizeAnimationSystemStateOverride *v5; // rdx
  CAppThumbnailWindow **v6; // rsi
  CAppThumbnailWindow **i; // rdi

  MultitaskingViewTelemetry::NotifyRaiseDesktopCompleted();
  v5 = (MinimizeAnimationSystemStateOverride *)*((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0LL;
  if ( v5 )
  {
    std::default_delete<MinimizeAnimationSystemStateOverride>::operator()(v2, v5);
  }
  if ( *((_BYTE *)this + 248) )
  {
    if ( !*((_QWORD *)this + 10) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    v6 = (CAppThumbnailWindow **)*((_QWORD *)this + 13);
    for ( i = (CAppThumbnailWindow **)*((_QWORD *)this + 12); i != v6; i += 2 )
    {
      CAppThumbnailWindow::StartTaskbarBounceAnimation(*i, (__int64)v5, v3, v4);
    }
    MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0, v3, v4);
    if ( *((_QWORD *)this + 12) == *((_QWORD *)this + 13) )
    {
      MultitaskingViewGestureHandler::FinishTouchSwipeInternal(this);
    }
  }
}
