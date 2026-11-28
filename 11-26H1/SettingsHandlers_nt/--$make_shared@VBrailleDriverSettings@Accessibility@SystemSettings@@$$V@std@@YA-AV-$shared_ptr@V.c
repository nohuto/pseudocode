/*
 * XREFs of ??$make_shared@VBrailleDriverSettings@Accessibility@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@0@XZ @ 0x18002B6B4
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180040FD0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VBrailleDriverSettings@Accessibility@SystemSettings@@$$V@std@@YAXAEAVBrailleDriverSettings@Accessibility@SystemSettings@@@Z @ 0x180028738 (--$_Construct_in_place@VBrailleDriverSettings@Accessibility@SystemSettings@@$$V@std@@YAXAEAVBrai.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SystemSettings::Accessibility::BrailleDriverSettings,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x70uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleDriverSettings>::`vftable';
  std::_Construct_in_place<SystemSettings::Accessibility::BrailleDriverSettings,>((_QWORD *)v3 + 2);
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
