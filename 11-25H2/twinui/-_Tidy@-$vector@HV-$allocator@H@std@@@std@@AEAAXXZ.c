/*
 * XREFs of ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ @ 0x1800DA4F4
 * Callers:
 *     ??1?$vector@HV?$allocator@H@std@@@std@@QEAA@XZ @ 0x1800D7148 (--1-$vector@HV-$allocator@H@std@@@std@@QEAA@XZ.c)
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x18010AA1C (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18010AA44 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1?$_Tidy_guard@V?$vector@HV?$allocator@H@std@@@std@@@std@@QEAA@XZ @ 0x18023F828 (--1-$_Tidy_guard@V-$vector@HV-$allocator@H@std@@@std@@@std@@QEAA@XZ.c)
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180240230 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1InputGlobalToolHandler@@QEAA@XZ @ 0x180245740 (--1InputGlobalToolHandler@@QEAA@XZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180245CD8 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x180247E18 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$4 @ 0x1803B8BCE (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$4.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$16 @ 0x1803B8C5E (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$16.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$1 @ 0x1803B8DE9 (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$1.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$14 @ 0x1803BCC79 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$14.c)
 *     _InputDialMenuStateModel::_DoesMenuNeedsRefreshing_::_1_::dtor$0 @ 0x1803BD125 (_InputDialMenuStateModel--_DoesMenuNeedsRefreshing_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<int>::_Tidy(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = std::_Deallocate<16,0>(v2, (a1[2] - v2) & 0xFFFFFFFFFFFFFFFCuLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
