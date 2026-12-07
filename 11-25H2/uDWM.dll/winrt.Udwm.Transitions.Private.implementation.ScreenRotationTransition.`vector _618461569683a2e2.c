/*
 * XREFs of ??_EScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@UEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *__fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::`vector deleting destructor'(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this,
        char a2)
{
  const struct std::nothrow_t *v4; // rdx

  winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::~ScreenRotationTransition(this);
  if ( (a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, v4);
  }
  return this;
}
