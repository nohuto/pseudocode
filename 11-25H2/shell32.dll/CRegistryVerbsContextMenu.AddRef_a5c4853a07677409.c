/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CFolder@@UEAAKXZ
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return CFolder::AddRef((CFolder *)(a1 - 56));
}
