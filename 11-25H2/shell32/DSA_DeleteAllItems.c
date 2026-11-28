/*
 * XREFs of DSA_DeleteAllItems @ 0x18004E394
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18004AA84 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BE40 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     HDXA_DeleteAll @ 0x18004E2F0 (HDXA_DeleteAll.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800B907C (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180118ED4 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180118F48 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180119AA8 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x18015F048 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18016188C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18017E584 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180219FA8 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x18026CBD0 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1803A566C (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18041AD20 (-InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18011A520 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DSA_DeleteAllItems(HDSA hdsa)
{
  void *v1; // rdi
  BOOL result; // eax
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)hdsa + 1);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    if ( CCv6s_HeapFree(ProcessHeap, v1) < 0 )
      return 0;
  }
  *((_QWORD *)hdsa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdsa + 4) = 0;
  *(_DWORD *)hdsa = 0;
  return result;
}
