/*
 * XREFs of ??1?$unique_ptr@VTextUIThemeManager@KeyboardHosting@@U?$default_delete@VTextUIThemeManager@KeyboardHosting@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1TouchKeyboardExperienceManager2@@UEAA@XZ
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     _TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor$8
 * Callees:
 *     ??R?$default_delete@VTextUIThemeManager@KeyboardHosting@@@std@@QEBAXPEAVTextUIThemeManager@KeyboardHosting@@@Z
 */

void __fastcall std::unique_ptr<KeyboardHosting::TextUIThemeManager>::~unique_ptr<KeyboardHosting::TextUIThemeManager>(
        void ****a1)
{
  if ( *a1 )
  {
    std::default_delete<KeyboardHosting::TextUIThemeManager>::operator()((__int64)a1, *a1);
  }
}
