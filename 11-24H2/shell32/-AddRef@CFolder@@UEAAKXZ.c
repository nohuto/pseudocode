/*
 * XREFs of ?AddRef@CFolder@@UEAAKXZ @ 0x180165290
 * Callers:
 *     ?AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x1803AE370 (-AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WBA@EAAKXZ @ 0x1803AE380 (-AddRef@CRegistryVerbsContextMenu@@WBA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x1803AE390 (-AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WCA@EAAKXZ @ 0x1803AE3A0 (-AddRef@CRegistryVerbsContextMenu@@WCA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x1803AE3B0 (-AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WDA@EAAKXZ @ 0x1803AE3C0 (-AddRef@CRegistryVerbsContextMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x1803AE3D0 (-AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WEA@EAAKXZ @ 0x1803AE3E0 (-AddRef@CRegistryVerbsContextMenu@@WEA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WEI@EAAKXZ @ 0x1803AE3F0 (-AddRef@CRegistryVerbsContextMenu@@WEI@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WFA@EAAKXZ @ 0x1803AE400 (-AddRef@CRegistryVerbsContextMenu@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::AddRef(CFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 24);
}
