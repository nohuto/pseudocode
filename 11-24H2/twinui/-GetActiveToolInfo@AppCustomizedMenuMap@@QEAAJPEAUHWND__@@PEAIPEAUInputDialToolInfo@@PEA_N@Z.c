/*
 * XREFs of ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x180242404
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x180235E1C (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x180237750 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800CAC14 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x18010E6F0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010E884 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::GetActiveToolInfo(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int *a3,
        struct InputDialToolInfo *a4,
        bool *a5)
{
  int AggregateMenuItemsForView; // eax
  unsigned int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int128 v12; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0;
  *a5 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(this, a2, (RTL_SRWLOCK *)&v10);
  v8 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    *a3 = v12;
    *a5 = BYTE4(v12);
    *(_DWORD *)a4 = *(_DWORD *)(v10 + 168LL * *a3);
    std::wstring::operator=((char *)a4 + 40, (char *)(v10 + 168LL * *a3 + 40));
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView);
  }
  std::vector<InputDialMenuItem>::_Tidy((__int64)&v10);
  return v8;
}
