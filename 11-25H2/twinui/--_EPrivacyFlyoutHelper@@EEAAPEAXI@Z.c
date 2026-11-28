/*
 * XREFs of ??_EPrivacyFlyoutHelper@@EEAAPEAXI@Z @ 0x18035DBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PrivacyFlyoutHelper@@EEAA@XZ @ 0x180094B74 (--1PrivacyFlyoutHelper@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

PrivacyFlyoutHelper *__fastcall PrivacyFlyoutHelper::`vector deleting destructor'(PrivacyFlyoutHelper *this, char a2)
{
  PrivacyFlyoutHelper::~PrivacyFlyoutHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
