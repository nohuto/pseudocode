/*
 * XREFs of ??R?$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z @ 0x180196544
 * Callers:
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x180103D20 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801964EC (--1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ @ 0x18019652C (--1-$unique_ptr@VRE2@re2@@U-$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1RE2@re2@@QEAA@XZ @ 0x180203C10 (--1RE2@re2@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<re2::RE2>::operator()(__int64 a1, re2::RE2 *a2)
{
  if ( a2 )
  {
    re2::RE2::~RE2(a2);
    operator delete(a2, (const struct std::nothrow_t *)0xA8);
  }
}
