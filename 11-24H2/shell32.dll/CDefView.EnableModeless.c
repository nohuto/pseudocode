/*
 * XREFs of ?EnableModeless@CDefView@@WHA@EAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DragLeave@CAutoPlayVerb@@UEAAJXZ
 */

__int64 __fastcall CDefView::EnableModeless(__int64 a1)
{
  return CAutoPlayVerb::DragLeave((CAutoPlayVerb *)(a1 - 112));
}
