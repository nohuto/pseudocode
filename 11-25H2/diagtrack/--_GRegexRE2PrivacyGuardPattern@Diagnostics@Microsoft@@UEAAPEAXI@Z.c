/*
 * XREFs of ??_GRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802DD8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802DD7D8 (--1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *__fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::`scalar deleting destructor'(
        Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *this,
        char a2)
{
  Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::~RegexRE2PrivacyGuardPattern(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
