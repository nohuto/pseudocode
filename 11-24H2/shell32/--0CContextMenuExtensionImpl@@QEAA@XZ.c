/*
 * XREFs of ??0CContextMenuExtensionImpl@@QEAA@XZ @ 0x1802692B4
 * Callers:
 *     CEncryptionContextMenuHandler_CreateInstance @ 0x1803EA400 (CEncryptionContextMenuHandler_CreateInstance.c)
 *     CRecentDocsContextMenu_CreateInstance @ 0x18041B260 (CRecentDocsContextMenu_CreateInstance.c)
 *     COpenSearchContextMenu_CreateInstance @ 0x180515D30 (COpenSearchContextMenu_CreateInstance.c)
 *     CLibraryFolderContextMenu_CreateInstance @ 0x180518110 (CLibraryFolderContextMenu_CreateInstance.c)
 *     ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180519460 (-QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     CLocationContextMenu_Create @ 0x180525780 (CLocationContextMenu_Create.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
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
