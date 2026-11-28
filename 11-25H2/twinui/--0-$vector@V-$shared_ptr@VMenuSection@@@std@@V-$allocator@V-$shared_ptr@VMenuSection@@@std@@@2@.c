/*
 * XREFs of ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180101204
 * Callers:
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x18008F084 (-GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800CA6E4 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ??$?0QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@$0A@@?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@QEAA@AEBU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z @ 0x180239F2C (--$-0QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@$0A@@-$pair@PEAUHWND__@@UInputDialCustomizedA.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x180241064 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180242098 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1802421E8 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x180242428 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x180242770 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180242BE4 (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x180242CF4 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C64 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@0@@Z @ 0x1800DA638 (--$_Destroy_range@V-$allocator@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV-$.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18023F848 (--1-$_Tidy_guard@V-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSec.c)
 *     ?_Buy_nonzero@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAX_K@Z @ 0x180243B44 (-_Buy_nonzero@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // r8
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4 )
  {
    std::vector<std::shared_ptr<MenuSection>>::_Buy_nonzero();
    v4 = *(_QWORD **)(a2 + 8);
    v5 = *(_QWORD **)a2;
    v6 = (_QWORD *)*a1;
    while ( v5 != v4 )
    {
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        v6,
        v5);
      v6 += 2;
      v5 = (_QWORD *)(v7 + 16);
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>((__int64)v6, (__int64)v6);
    v9 = 0LL;
    a1[1] = v6;
    std::_Tidy_guard<std::vector<std::shared_ptr<MenuSection>>>::~_Tidy_guard<std::vector<std::shared_ptr<MenuSection>>>(&v9);
  }
  return a1;
}
