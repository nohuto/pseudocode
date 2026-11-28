/*
 * XREFs of ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800E896C
 * Callers:
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18026DD90 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1802CC438 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x18030EFC0 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x18030F0EC (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     ?DataObj_GetChildIDList@@YAJPEAUIDataObject@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18039E238 (-DataObj_GetChildIDList@@YAJPEAUIDataObject@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1803E2FCC (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804628E0 (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x180482038 (-_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ.c)
 *     ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804820E0 (-_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180482300 (-_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     DataObj_CopyHIDA @ 0x18053216C (DataObj_CopyHIDA.c)
 *     DataObj_GetFolderIDList @ 0x18053223C (DataObj_GetFolderIDList.c)
 *     DataObj_GetHIDA @ 0x1805322A8 (DataObj_GetHIDA.c)
 *     SHInvokeCommandOnDataObject @ 0x18053D988 (SHInvokeCommandOnDataObject.c)
 *     ?DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180568D10 (-DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x1805A7D9C (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x1805A8740 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x1805A8E00 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ @ 0x1800E8CA0 (-_InitClipboardFormats@@YAXXZ.c)
 */

int __fastcall SHGetItemArrayFromDataObj(struct IDataObject *a1, struct tagSTGMEDIUM *a2, struct _IDA **a3)
{
  unsigned __int16 v6; // dx

  _InitClipboardFormats();
  return SHGetItemArrayFromDataObjEx(a1, v6, a2, a3);
}
