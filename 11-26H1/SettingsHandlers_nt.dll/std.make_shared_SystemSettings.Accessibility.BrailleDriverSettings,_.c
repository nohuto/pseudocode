/*
 * XREFs of ??$make_shared@VBrailleDriverSettings@Accessibility@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@0@XZ
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$_Construct_in_place@VBrailleDriverSettings@Accessibility@SystemSettings@@$$V@std@@YAXAEAVBrailleDriverSettings@Accessibility@SystemSettings@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SystemSettings::Accessibility::BrailleDriverSettings,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(112LL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleDriverSettings>::`vftable';
  std::_Construct_in_place<SystemSettings::Accessibility::BrailleDriverSettings,>((_QWORD *)v3 + 2);
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
