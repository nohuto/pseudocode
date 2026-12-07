/*
 * XREFs of ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z
 * Callers:
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z
 *     ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z
 *     SHInvokeCommandOnDataObject
 * Callees:
 *     <none>
 */

const struct _ITEMIDLIST_RELATIVE *__fastcall IDA_GetIDListPtr(const struct _IDA *a1, UINT a2)
{
  const struct _ITEMIDLIST_RELATIVE *result; // rax

  result = 0LL;
  if ( a1 && (a2 == -1 || a2 < a1->cidl) )
  {
    return (const struct _ITEMIDLIST_RELATIVE *)((char *)a1 + *(&a1[1].cidl + a2));
  }
  return result;
}
