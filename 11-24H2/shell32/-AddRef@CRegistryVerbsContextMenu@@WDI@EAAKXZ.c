/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x1803AE3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return CFolder::AddRef((CFolder *)(a1 - 56));
}
