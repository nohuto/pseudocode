/*
 * XREFs of ??1?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CDisplayAnimatedVisual@@MEAA@XZ
 *     ?Start@CDisplayAnimatedVisual@@QEAAJV?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@@Z
 *     _CDisplayAnimatedVisual::CDisplayAnimatedVisual_::_1_::dtor$1
 *     _CDisplayAnimatedVisual::Start_::_1_::dtor$0
 * Callees:
 *     ??R?$default_delete@VCDisplayChange@@@std@@QEBAXPEAVCDisplayChange@@@Z
 */

void __fastcall std::unique_ptr<CDisplayChange>::~unique_ptr<CDisplayChange>(CDisplayChange **a1)
{
  if ( *a1 )
  {
    std::default_delete<CDisplayChange>::operator()((__int64)a1, *a1);
  }
}
