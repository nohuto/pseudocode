/*
 * XREFs of ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEBV?$basic_zstring_view@D@wil@@AEBV?$basic_zstring_view@_W@5@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_zstring_view@D@wil@@AEBV?$basic_zstring_view@_W@3@$$QEA_N@Z @ 0x1802D7864
 * Callers:
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802D7C70 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_N@Z @ 0x18001378C (--0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@DU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern **__fastcall std::make_unique<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern,wil::basic_zstring_view<char> const &,wil::basic_zstring_view<wchar_t> const &,bool,0>(
        Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern **a1,
        __int128 *a2,
        __int128 *a3,
        char *a4)
{
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF
  Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *v11; // [rsp+60h] [rbp+8h]

  v11 = (Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *)operator new(0x58uLL);
  v9 = *a3;
  v10 = *a2;
  *a1 = Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::RegexRE2PrivacyGuardPattern(
          v11,
          (__int64)&v10,
          (__int64)&v9,
          *a4);
  return a1;
}
