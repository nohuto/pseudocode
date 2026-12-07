/*
 * XREFs of ??$make_shared@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@0@XZ
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$_Construct_in_place@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@$$V@std@@YAXAEAVBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(80LL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings>::`vftable';
  std::_Construct_in_place<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings,>((SystemSettings::Accessibility::BrailleNotificationTimeoutSettings *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
