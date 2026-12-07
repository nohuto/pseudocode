/*
 * XREFs of ??0WindowMoveResizeCrossfadeTransition@Private@Transitions@Udwm@winrt@@QEAA@XZ
 * Callers:
 *     ?Initialize@CWindowList@@QEAAJXZ
 *     ?OnMoveResizeInitiatedFromWorkAreaChange@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 * Callees:
 *     ??$make@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@$$V@winrt@@YA?A_PXZ
 */

winrt::Udwm::Transitions::Private::WindowMoveResizeCrossfadeTransition *__fastcall winrt::Udwm::Transitions::Private::WindowMoveResizeCrossfadeTransition::WindowMoveResizeCrossfadeTransition(
        winrt::Udwm::Transitions::Private::WindowMoveResizeCrossfadeTransition *this,
        const struct std::nothrow_t *a2)
{
  winrt::make<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition,>(
    (__int64 *)this,
    a2);
  return this;
}
