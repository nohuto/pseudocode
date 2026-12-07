/*
 * XREFs of ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$_Tidy_guard@V?$vector@HV?$allocator@H@std@@@std@@@std@@QEAA@XZ
 *     ??1?$vector@HV?$allocator@H@std@@@std@@QEAA@XZ
 *     ??1InputGlobalToolHandler@@QEAA@XZ
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$1
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$16
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$4
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$14
 *     _InputDialMenuStateModel::_DoesMenuNeedsRefreshing_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::vector<int>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
