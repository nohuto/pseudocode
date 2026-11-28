/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@WCA@EAAKXZ @ 0x1803B61F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return CFolder::AddRef((CFolder *)(a1 - 32));
}
