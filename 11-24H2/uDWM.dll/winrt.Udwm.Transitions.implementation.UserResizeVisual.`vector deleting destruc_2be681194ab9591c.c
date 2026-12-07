/*
 * XREFs of ??_EUserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_EUserResizeVisual@implementation@Transitions@Udwm@winrt@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::Udwm::Transitions::implementation::UserResizeVisual *__fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::`vector deleting destructor'(
        winrt::Udwm::Transitions::implementation::UserResizeVisual *this,
        char a2)
{
  const struct std::nothrow_t *v4; // rdx

  winrt::Udwm::Transitions::implementation::UserResizeVisual::~UserResizeVisual(this);
  if ( (a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, v4);
  }
  return this;
}
