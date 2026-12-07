/*
 * XREFs of ??0WindowJointResizeTransition@Private@Transitions@Udwm@winrt@@QEAA@XZ
 * Callers:
 *     ?Initialize@CWindowList@@QEAAJXZ
 * Callees:
 *     ??$make@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@$$V@winrt@@YA?A_PXZ
 */

winrt::Udwm::Transitions::Private::WindowJointResizeTransition *__fastcall winrt::Udwm::Transitions::Private::WindowJointResizeTransition::WindowJointResizeTransition(
        winrt::Udwm::Transitions::Private::WindowJointResizeTransition *this,
        const struct std::nothrow_t *a2)
{
  winrt::make<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition,>((__int64 *)this, a2);
  return this;
}
