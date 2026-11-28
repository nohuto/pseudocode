/*
 * XREFs of DSA_Sort @ 0x18011E730
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180049E04 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x18006A158 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18011E258 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1801D1C40 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@0_J@Z1@Z @ 0x18035C724 (-Sort@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRES.c)
 *     ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CAppletAndTaskEnum@@0_J@Z1@Z @ 0x1803C3794 (-Sort@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CApp.c)
 * Callees:
 *     _DSA_MergeSort @ 0x18011E798 (_DSA_MergeSort.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

BOOL __stdcall DSA_Sort(HDSA pdsa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  BOOL result; // eax
  _DWORD v4[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  int v6; // [rsp+30h] [rbp-38h]
  int v7; // [rsp+34h] [rbp-34h]
  PFNDACOMPARE v8; // [rsp+38h] [rbp-30h]
  LPARAM v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]

  result = 0;
  if ( pfnCompare )
  {
    v4[1] = 0;
    v7 = 0;
    v10 = 0LL;
    v4[0] = *(_DWORD *)pdsa;
    v5 = *((_QWORD *)pdsa + 1);
    v6 = *((_DWORD *)pdsa + 5);
    v8 = pfnCompare;
    v9 = lParam;
    return DSA_MergeSort(v4);
  }
  return result;
}
