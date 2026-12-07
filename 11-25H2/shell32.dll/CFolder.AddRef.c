/*
 * XREFs of ?AddRef@CFolder@@UEAAKXZ
 * Callers:
 *     ?AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WBA@EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WCA@EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WDA@EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WEA@EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WEI@EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WFA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::AddRef(CFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 24);
}
