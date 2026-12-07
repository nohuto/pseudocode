/*
 * XREFs of ?AddRef@CContextMenuForwarder@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CContextMenuForwarder@@UEAAKXZ
 */

__int64 __fastcall CContextMenuForwarder::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 16));
}
