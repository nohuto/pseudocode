/*
 * XREFs of ??0ScreenRotationTransition@Private@Transitions@Udwm@winrt@@QEAA@XZ
 * Callers:
 *     ?Initialize@CWindowList@@QEAAJXZ
 * Callees:
 *     ??$make@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@$$V@winrt@@YA?A_PXZ
 */

winrt::Udwm::Transitions::Private::ScreenRotationTransition *__fastcall winrt::Udwm::Transitions::Private::ScreenRotationTransition::ScreenRotationTransition(
        winrt::Udwm::Transitions::Private::ScreenRotationTransition *this,
        const struct std::nothrow_t *a2)
{
  winrt::make<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition,>((__int64 *)this, a2);
  return this;
}
