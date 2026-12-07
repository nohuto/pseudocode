/*
 * XREFs of ?AddRef@CCDBurn@@WEA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CContextMenuForwarder@@UEAAKXZ
 */

__int64 __fastcall CCDBurn::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 64));
}
