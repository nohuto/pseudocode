/*
 * XREFs of ??1?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CDesktopManager@@EEAA@XZ
 *     _CCompositionEffectCache::Create_::_1_::dtor$0
 * Callees:
 *     ??R?$default_delete@VCCompositionEffectCache@@@std@@QEBAXPEAVCCompositionEffectCache@@@Z
 */

void __fastcall std::unique_ptr<CCompositionEffectCache>::~unique_ptr<CCompositionEffectCache>(
        CCompositionEffectCache **a1)
{
  if ( *a1 )
  {
    std::default_delete<CCompositionEffectCache>::operator()((__int64)a1, *a1);
  }
}
