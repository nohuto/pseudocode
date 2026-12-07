/*
 * XREFs of ??_EPrivacyFlyoutHelper@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PrivacyFlyoutHelper@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PrivacyFlyoutHelper *__fastcall PrivacyFlyoutHelper::`vector deleting destructor'(PrivacyFlyoutHelper *this, char a2)
{
  PrivacyFlyoutHelper::~PrivacyFlyoutHelper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  }
  return this;
}
