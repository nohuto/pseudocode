/*
 * XREFs of ?GetButtonFlags@CMouseEvent@CMouseProcessor@@UEBAGXZ
 * Callers:
 *     ?ContainsButtonTransition@CMouseProcessor@@CA_NAEBVCMouseEvent@1@@Z
 *     ?Initialize@CMouseRawInput@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseProcessor::CMouseEvent::GetButtonFlags(CMouseProcessor::CMouseEvent *this)
{
  return *(unsigned __int16 *)(*((_QWORD *)this + 1) + 28LL);
}
