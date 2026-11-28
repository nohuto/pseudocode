/*
 * XREFs of ??0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x180105CB4
 * Callers:
 *     ??0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_N@Z @ 0x180105418 (--0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@DU-$char_traits@.c)
 *     ??0UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x180105DB8 (--0UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4AA4 (--0DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802FDA50 (--0IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

Microsoft::Diagnostics::IPrivacyGuardPattern *__fastcall Microsoft::Diagnostics::IPrivacyGuardPattern::IPrivacyGuardPattern(
        Microsoft::Diagnostics::IPrivacyGuardPattern *this)
{
  _QWORD *v2; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  v2 = (_QWORD *)((char *)this + 8);
  *(_OWORD *)v2 = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  std::wstring::_Construct<1,wchar_t *>(v2, L"Unknown", 7uLL);
  return this;
}
