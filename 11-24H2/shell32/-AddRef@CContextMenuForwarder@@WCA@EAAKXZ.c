/*
 * XREFs of ?AddRef@CContextMenuForwarder@@WCA@EAAKXZ @ 0x18024F160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 32));
}
