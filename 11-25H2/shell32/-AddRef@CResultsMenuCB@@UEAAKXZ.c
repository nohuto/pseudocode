/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x180191A70
 * Callers:
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x18024BB60 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x18024BB70 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x1802A33A0 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WDI@EAAKXZ @ 0x1802B50A0 (-AddRef@CAccessibleExWrapperBase@@WDI@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WEA@EAAKXZ @ 0x1802B50B0 (-AddRef@CAccessibleExWrapperBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WEI@EAAKXZ @ 0x1802B50C0 (-AddRef@CAccessibleExWrapperBase@@WEI@EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x1803F0070 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F0280 (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
