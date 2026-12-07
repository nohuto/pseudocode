/*
 * XREFs of ?Release@COpenCommand@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommandStateBase@@UEAAKXZ
 */

__int64 __fastcall COpenCommand::Release(__int64 a1)
{
  return CCommandStateBase::Release((CCommandStateBase *)(a1 - 24));
}
