/*
 * XREFs of DPA_Sort
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ
 *     ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z
 *     DPA_Merge
 * Callees:
 *     __security_check_cookie
 *     _DPA_MergeSort
 */

BOOL __stdcall DPA_Sort(HDPA hdpa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  int v3; // eax
  _QWORD v5[3]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+3Ch] [rbp-1Ch]
  int v8; // [rsp+44h] [rbp-14h]

  if ( !pfnCompare )
  {
    return 0;
  }
  v3 = *(_DWORD *)hdpa;
  v7 = 0LL;
  v8 = 0;
  v6 = v3;
  v5[0] = *((_QWORD *)hdpa + 1);
  v5[1] = pfnCompare;
  v5[2] = lParam;
  return DPA_MergeSort((__int64)v5);
}
