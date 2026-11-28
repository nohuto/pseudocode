/*
 * XREFs of ??0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013818
 * Callers:
 *     ??0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_N@Z @ 0x18001378C (--0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@DU-$char_traits@.c)
 *     ??0UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018E938 (--0UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802D8CAC (--$make_unique@VDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_.c)
 *     ??0IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802DF0A4 (--0IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

Microsoft::Diagnostics::IPrivacyGuardPattern *__fastcall Microsoft::Diagnostics::IPrivacyGuardPattern::IPrivacyGuardPattern(
        Microsoft::Diagnostics::IPrivacyGuardPattern *this)
{
  char *v2; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  v2 = (char *)this + 8;
  *(_OWORD *)v2 = 0LL;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  std::wstring::_Construct<1,wchar_t *>(v2, L"Unknown", 7LL);
  return this;
}
