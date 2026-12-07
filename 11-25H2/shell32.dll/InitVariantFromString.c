/*
 * XREFs of ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 * Callers:
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z
 *     ?_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z
 *     ?_PropImgToVariant@CImageData@@AEAAJPEAVPropertyItem@Gdiplus@@PEAUtagVARIANT@@@Z
 *     ?ExplorerPolicy@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetPropertyValue@CMVPToken@@UEAAJHPEAUtagVARIANT@@@Z
 *     ?GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall InitVariantFromString(const unsigned __int16 *a1, struct tagVARIANT *a2)
{
  BSTR v4; // rax
  unsigned int v5; // r8d

  a2->vt = 8;
  v4 = SysAllocString(a1);
  v5 = 0;
  a2->llVal = (LONGLONG)v4;
  if ( !v4 )
  {
    *(_OWORD *)&a2->vt = 0LL;
    v5 = a1 != 0LL ? -2147024882 : -2147024809;
    a2->pRecInfo = 0LL;
  }
  return v5;
}
