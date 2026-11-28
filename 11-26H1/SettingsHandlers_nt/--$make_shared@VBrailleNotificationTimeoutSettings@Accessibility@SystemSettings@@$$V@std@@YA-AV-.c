/*
 * XREFs of ??$make_shared@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@0@XZ @ 0x18002B728
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180040FD0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@$$V@std@@YAXAEAVBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@Z @ 0x180028770 (--$_Construct_in_place@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@$$V@std.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x50uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings>::`vftable';
  std::_Construct_in_place<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings,>((SystemSettings::Accessibility::BrailleNotificationTimeoutSettings *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
