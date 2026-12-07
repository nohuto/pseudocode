/*
 * XREFs of ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z
 * Callers:
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ
 *     ??1CConflictResolutionDlg@@UEAA@XZ
 *     ??1CFilterCondition@@AEAA@XZ
 *     ??1CRecycleBinManager@@EEAA@XZ
 *     ??1CSearchPageText@@EEAA@XZ
 *     ??1CShellFolderSet@@EEAA@XZ
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ
 *     CreateFilterConditionFromPropertyValue
 * Callees:
 *     DPA_DestroyCallback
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
