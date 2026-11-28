/*
 * XREFs of ?Release@CUICommandObject@@WBA@EAAKXZ @ 0x1802A8450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommandObject::Release(__int64 a1)
{
  return CCommandStateBase::Release((CCommandStateBase *)(a1 - 16));
}
