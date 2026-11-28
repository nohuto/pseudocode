/*
 * XREFs of ??0UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018E938
 * Callers:
 *     ?SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9714 (-SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013818 (--0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802DF640 (-ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::UserNamePrivacyGuardPattern *__fastcall Microsoft::Diagnostics::UserNamePrivacyGuardPattern::UserNamePrivacyGuardPattern(
        Microsoft::Diagnostics::UserNamePrivacyGuardPattern *this)
{
  __int64 v2; // r8
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::Diagnostics::IPrivacyGuardPattern::IPrivacyGuardPattern(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  v4 = *(_OWORD *)&off_18039F300;
  std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 1, &v4, v2);
  Microsoft::Diagnostics::UserNamePrivacyGuardPattern::ConstructUserNamesRegExString(this);
  return this;
}
