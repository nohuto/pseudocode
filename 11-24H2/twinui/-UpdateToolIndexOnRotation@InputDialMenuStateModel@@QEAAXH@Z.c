/*
 * XREFs of ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x1802379A8
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180238CC8 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800CAC14 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x18010E6F0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall InputDialMenuStateModel::UpdateToolIndexOnRotation(HWND *this, int a2)
{
  int v4; // ebx
  int AggregateMenuItemsForView; // eax
  unsigned __int64 v6; // r8
  int v7; // edx
  int v8; // ecx
  int v9; // [rsp+20h] [rbp-58h]
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h]
  __int128 v12; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10 = 0LL;
  v4 = 0;
  v11 = 0LL;
  v12 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (AppCustomizedMenuMap *)(this + 3),
                                this[43],
                                (RTL_SRWLOCK *)&v10);
  if ( AggregateMenuItemsForView < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA2,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView,
      v9);
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v10 + 1) - v10) >> 3);
  v7 = *((_DWORD *)this + 162);
  v8 = v6 - 1;
  if ( v7 + a2 < (int)v6 - 1 )
    v8 = v7 + a2;
  if ( v8 >= 0 )
    v4 = v8;
  *((_DWORD *)this + 162) = v4;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xB3u,
    "UpdateToolIndexOnRotation: rotationDelta=%d, toolCount=%d, _selectedTool.ActiveToolIndex.old=%d, _selectedTool.Activ"
    "eToolIndex.new=%d",
    a2,
    v6,
    v7,
    v4);
  std::vector<InputDialMenuItem>::_Tidy((__int64)&v10);
}
