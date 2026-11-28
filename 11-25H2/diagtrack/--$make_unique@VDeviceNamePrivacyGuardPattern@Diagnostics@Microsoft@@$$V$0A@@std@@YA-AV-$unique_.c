/*
 * XREFs of ??$make_unique@VDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802D77EC
 * Callers:
 *     ?SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C96F4 (-SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013818 (--0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ?ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802DE37C (-ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::IPrivacyGuardPattern **__fastcall std::make_unique<Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern,,0>(
        Microsoft::Diagnostics::IPrivacyGuardPattern **a1)
{
  __int64 v2; // r8
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::Diagnostics::IPrivacyGuardPattern *v5; // [rsp+50h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::IPrivacyGuardPattern *)operator new(0x30uLL);
  Microsoft::Diagnostics::IPrivacyGuardPattern::IPrivacyGuardPattern(v5);
  *(_QWORD *)v5 = &Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::`vftable';
  *((_QWORD *)v5 + 5) = 0LL;
  v4 = *(_OWORD *)&off_18039D310;
  std::wstring::assign<std::wstring_view,0>((_QWORD *)v5 + 1, &v4, v2);
  Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::ConstructDeviceNameRegExString(v5);
  *a1 = v5;
  return a1;
}
