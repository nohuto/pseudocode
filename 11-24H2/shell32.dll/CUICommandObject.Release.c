/*
 * XREFs of ?Release@CUICommandObject@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommandStateBase@@UEAAKXZ
 */

__int64 __fastcall CUICommandObject::Release(__int64 a1)
{
  return CCommandStateBase::Release((CCommandStateBase *)(a1 - 16));
}
