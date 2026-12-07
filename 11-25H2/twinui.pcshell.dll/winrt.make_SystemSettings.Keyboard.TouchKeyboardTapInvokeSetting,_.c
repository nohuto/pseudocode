/*
 * XREFs of ??$make@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,>(_QWORD *a1)
{
  __int64 v2; // rdx
  _QWORD *v4; // [rsp+40h] [rbp+8h]

  v4 = operator new(128LL);
  memset_0(v4, 0, 0x80uLL);
  SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TouchKeyboardTapInvokeSetting(
    (SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *)v4,
    v2);
  *v4 = &winrt::impl::heap_implements<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::`vftable';
  *a1 = v4 + 2;
  return a1;
}
