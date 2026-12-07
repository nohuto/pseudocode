/*
 * XREFs of ??0CContextMenuExtensionImpl@@QEAA@XZ
 * Callers:
 *     ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     CEncryptionContextMenuHandler_CreateInstance
 *     CLibraryFolderContextMenu_CreateInstance
 *     CLocationContextMenu_Create
 *     COpenSearchContextMenu_CreateInstance
 *     CRecentDocsContextMenu_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CContextMenuExtensionImpl *__fastcall CContextMenuExtensionImpl::CContextMenuExtensionImpl(
        CContextMenuExtensionImpl *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx
  CContextMenuExtensionImpl *result; // rax

  CObjectWithSite::CObjectWithSite((CContextMenuExtensionImpl *)((char *)this + 16));
  *(_QWORD *)(v1 + 40) = 0LL;
  *(_QWORD *)(v1 + 48) = 0LL;
  *(_QWORD *)(v1 + 8) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *v2 = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  result = (CContextMenuExtensionImpl *)v1;
  *(_QWORD *)v1 = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *(_DWORD *)(v1 + 32) = 1;
  return result;
}
