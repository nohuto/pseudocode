/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180441008
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1804413B0 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x180441D70 (-OnDestroy@CFilterControl@@UEAAJXZ.c)
 *     ?OnDismiss@CFilterControl@@UEAAJH@Z @ 0x180442120 (-OnDismiss@CFilterControl@@UEAAJH@Z.c)
 *     ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x180442400 (-OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 *     ?OnSpinnerCancel@CFilterControl@@UEAAJW4LVPVIEWID@@@Z @ 0x1804426C0 (-OnSpinnerCancel@CFilterControl@@UEAAJW4LVPVIEWID@@@Z.c)
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x180442DB0 (-SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x18044410C (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180444310 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     ?_OnCheckItem@CFilterControl@@AEAAJIH@Z @ 0x180444950 (-_OnCheckItem@CFilterControl@@AEAAJIH@Z.c)
 *     ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ @ 0x180444B04 (-_ShowIncrementalProgress@CFilterControl@@AEAAJXZ.c)
 *     _CFilterControl::CreateAndShow_::_1_::dtor$0 @ 0x180607FAF (_CFilterControl--CreateAndShow_--_1_--dtor$0.c)
 *     _CFilterControl::_ShowIncrementalProgress_::_1_::dtor$0 @ 0x180607FD3 (_CFilterControl--_ShowIncrementalProgress_--_1_--dtor$0.c)
 *     _CFilterControl::SetFilterCollection_::_1_::dtor$2 @ 0x180607FE5 (_CFilterControl--SetFilterCollection_--_1_--dtor$2.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C56D4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18044518C (-reset@-$com_ptr_t@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uer.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>,wil::err_returncode_policy>(a1);
}
