/*
 * XREFs of DataObj_GetHIDA
 * Callers:
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     CDrives_AddPages
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 */

struct _IDA *__fastcall DataObj_GetHIDA(struct IDataObject *a1, struct tagSTGMEDIUM *a2)
{
  __int64 v2; // rbx
  struct _IDA *v4; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  v4 = 0LL;
  if ( (int)SHGetItemArrayFromDataObj(a1, a2, (const struct _IDA **)&v4) >= 0 )
  {
    return v4;
  }
  return (struct _IDA *)v2;
}
