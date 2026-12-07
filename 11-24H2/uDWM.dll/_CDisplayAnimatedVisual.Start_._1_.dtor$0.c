/*
 * XREFs of _CDisplayAnimatedVisual::Start_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@QEAA@XZ
 */

void __fastcall CDisplayAnimatedVisual::Start_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_ptr<CDisplayChange>::~unique_ptr<CDisplayChange>(*(CDisplayChange ***)(a2 + 72));
}
