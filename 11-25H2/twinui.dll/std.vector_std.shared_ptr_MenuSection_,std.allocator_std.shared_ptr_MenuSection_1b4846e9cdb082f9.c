/*
 * XREFs of ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??$?0QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@$0A@@?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@QEAA@AEBU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@0@@Z
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??1?$_Tidy_guard@V?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@@std@@QEAA@XZ
 *     ?_Buy_nonzero@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAX_K@Z
 */

_QWORD *__fastcall std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rdx
  _QWORD *v5; // r8
  _QWORD *v6; // rdx
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(a2[1] - *a2) >> 4;
  if ( v4 )
  {
    std::vector<std::shared_ptr<MenuSection>>::_Buy_nonzero(a1, v4);
    v5 = (_QWORD *)a2[1];
    v6 = (_QWORD *)*a2;
    v7 = (_QWORD *)*a1;
    while ( v6 != v5 )
    {
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        v7,
        v6);
      v7 += 2;
      v6 = (_QWORD *)(v8 + 16);
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>((__int64)v7, (__int64)v7);
    v10 = 0LL;
    a1[1] = v7;
    std::_Tidy_guard<std::vector<std::shared_ptr<MenuSection>>>::~_Tidy_guard<std::vector<std::shared_ptr<MenuSection>>>(&v10);
  }
  return a1;
}
