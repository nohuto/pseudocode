/*
 * XREFs of ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x180067B70
 * Callers:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x180067CD0 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x180067DB8 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800C5E80 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18012CE9C (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x18012D23C (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18021CDF8 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1802A2430 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802DB720 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ??1CConflictResolutionDlg@@UEAA@XZ @ 0x180377C94 (--1CConflictResolutionDlg@@UEAA@XZ.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x18037C8DC (--1CSearchPageText@@EEAA@XZ.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x18037C9F0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803AFAB0 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1804385C8 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x18052D914 (--1CFilterCondition@@AEAA@XZ.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180543548 (CreateFilterConditionFromPropertyValue.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ReleaseCB<IChildId>, 0LL);
    *a1 = 0LL;
  }
}
