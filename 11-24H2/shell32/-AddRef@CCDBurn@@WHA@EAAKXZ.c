/*
 * XREFs of ?AddRef@CCDBurn@@WHA@EAAKXZ @ 0x18024F200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurn::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 112));
}
