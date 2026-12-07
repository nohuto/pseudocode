/*
 * XREFs of ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 * Callers:
 *     ?_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z
 *     ?_OnCheckItem@CFilterControl@@AEAAJIH@Z
 *     ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z
 *     ?OnDestroy@CFilterControl@@UEAAJXZ
 *     ?OnDismiss@CFilterControl@@UEAAJH@Z
 *     ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z
 *     ?OnSpinnerCancel@CFilterControl@@UEAAJW4LVPVIEWID@@@Z
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z
 * Callees:
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 */

char __fastcall tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool(
        __int64 *a1)
{
  __int64 v1; // rcx
  char result; // al

  v1 = *a1;
  result = 0;
  if ( v1 )
  {
    return tip2::details::shared_data<0,0,0>::is_running(v1 + 8);
  }
  return result;
}
