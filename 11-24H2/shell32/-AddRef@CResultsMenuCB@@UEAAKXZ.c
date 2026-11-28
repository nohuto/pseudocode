/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x180198410
 * Callers:
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x18024F240 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x18024F250 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x1802A1890 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WDI@EAAKXZ @ 0x1802B3900 (-AddRef@CAccessibleExWrapperBase@@WDI@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WEA@EAAKXZ @ 0x1802B3910 (-AddRef@CAccessibleExWrapperBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WEI@EAAKXZ @ 0x1802B3920 (-AddRef@CAccessibleExWrapperBase@@WEI@EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x1803E7C50 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803E7E60 (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
