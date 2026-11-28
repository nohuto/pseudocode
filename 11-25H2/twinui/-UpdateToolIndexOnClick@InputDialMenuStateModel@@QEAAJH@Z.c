/*
 * XREFs of ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802369A8
 * Callers:
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802377FC (-_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800CA6E4 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x18010E400 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::UpdateToolIndexOnClick(HWND *this, int a2)
{
  int AggregateMenuItemsForView; // eax
  unsigned __int64 v5; // rax
  int v6; // ecx
  int v8; // [rsp+20h] [rbp-58h]
  __int128 v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]
  __int128 v11; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (AppCustomizedMenuMap *)(this + 3),
                                this[43],
                                (RTL_SRWLOCK *)&v9);
  if ( AggregateMenuItemsForView < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB9,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView,
      v8);
  v5 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v9 + 1) - v9) >> 3);
  v6 = *((_DWORD *)this + 162);
  if ( a2 < (int)v5 )
  {
    *((_DWORD *)this + 162) = a2;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      0xC6u,
      "UpdateToolIndexOnClick: index=%d, toolCount=%d, _selectedTool.ActiveToolIndex.old=%d, _selectedTool.ActiveToolIndex.new=%d",
      a2,
      v5,
      v6,
      a2);
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBF,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x80070057LL);
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v9);
    return 2147942487LL;
  }
}
