/*
 * XREFs of ??R?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@QEBAXPEAVMinimizeAnimationSystemStateOverride@@@Z
 * Callers:
 *     ??$?4U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@$0A@@?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@std@@QEAA@XZ
 *     ?NotifyRaiseDesktopCompleted@MultitaskingViewGestureHandler@@UEAAXXZ
 *     MultitaskingViewGestureHandler::TeardownThumbnailsAsync$_ResumeCoro$1
 * Callees:
 *     ??1MinimizeAnimationSystemStateOverride@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<MinimizeAnimationSystemStateOverride>::operator()(
        __int64 a1,
        MinimizeAnimationSystemStateOverride *a2)
{
  if ( a2 )
  {
    MinimizeAnimationSystemStateOverride::~MinimizeAnimationSystemStateOverride(a2);
    operator delete(a2, (const struct std::nothrow_t *)4);
  }
}
