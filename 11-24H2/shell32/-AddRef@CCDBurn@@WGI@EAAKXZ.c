/*
 * XREFs of ?AddRef@CCDBurn@@WGI@EAAKXZ @ 0x18024F1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurn::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 104));
}
