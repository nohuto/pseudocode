/*
 * XREFs of ??1?$unique_ptr@VTextUIViewRegistry@KeyboardHosting@@U?$default_delete@VTextUIViewRegistry@KeyboardHosting@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1TouchKeyboardExperienceManager2@@UEAA@XZ
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager2@@QEAAJXZ
 *     _TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor$13
 * Callees:
 *     ??R?$default_delete@VTextUIViewRegistry@KeyboardHosting@@@std@@QEBAXPEAVTextUIViewRegistry@KeyboardHosting@@@Z
 */

void __fastcall std::unique_ptr<KeyboardHosting::TextUIViewRegistry>::~unique_ptr<KeyboardHosting::TextUIViewRegistry>(
        void **a1)
{
  if ( *a1 )
  {
    std::default_delete<KeyboardHosting::TextUIViewRegistry>::operator()((__int64)a1, *a1);
  }
}
