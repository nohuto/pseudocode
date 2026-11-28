/*
 * XREFs of ??0DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4AA4
 * Callers:
 *     ?SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180106120 (-SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801054CC (-ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x180105CB4 (--0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern *__fastcall Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::DeviceNamePrivacyGuardPattern(
        Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern *this)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::Diagnostics::IPrivacyGuardPattern::IPrivacyGuardPattern(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  v3 = *(_OWORD *)&off_1803AD500;
  std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 1, &v3);
  Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::ConstructDeviceNameRegExString(this);
  return this;
}
