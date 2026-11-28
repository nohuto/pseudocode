/*
 * XREFs of ??0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_N@Z @ 0x18001378C
 * Callers:
 *     ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEBV?$basic_zstring_view@D@wil@@AEBV?$basic_zstring_view@_W@5@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_zstring_view@D@wil@@AEBV?$basic_zstring_view@_W@3@$$QEA_N@Z @ 0x1802D8D24 (--$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEBV-$basic_zstring_view@D@wi.c)
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802D9130 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N@Z @ 0x1802DF008 (--$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAV-$basic_string@DU-$char_t.c)
 * Callees:
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x180013460 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013818 (--0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x180014708 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@std.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *__fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::RegexRE2PrivacyGuardPattern(
        Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *this,
        __int64 a2,
        __int64 a3,
        char a4)
{
  Microsoft::Diagnostics::IPrivacyGuardPattern::IPrivacyGuardPattern(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  std::string::string((char *)this + 48, a2);
  *((_BYTE *)this + 80) = a4;
  std::wstring::assign<std::wstring_view,0>((char *)this + 8);
  Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Update(this);
  return this;
}
