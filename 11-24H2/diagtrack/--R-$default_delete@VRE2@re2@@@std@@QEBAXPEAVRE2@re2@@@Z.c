/*
 * XREFs of ??R?$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z @ 0x1802DECD4
 * Callers:
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x180013460 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??$?4U?$default_delete@VRE2@re2@@@std@@$0A@@?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802DEBC8 (--$-4U-$default_delete@VRE2@re2@@@std@@$0A@@-$unique_ptr@VRE2@re2@@U-$default_delete@VRE2@re2@@@.c)
 *     ??1?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ @ 0x1802DEC78 (--1-$unique_ptr@VRE2@re2@@U-$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RE2@re2@@QEAA@XZ @ 0x18019FE20 (--1RE2@re2@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<re2::RE2>::operator()(__int64 a1, re2::RE2 *a2)
{
  if ( a2 )
  {
    re2::RE2::~RE2(a2);
    operator delete(a2, (const struct std::nothrow_t *)0xA8);
  }
}
