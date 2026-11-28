/*
 * XREFs of ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180238028
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802381C8 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180238E10 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x18010E6F0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180235560 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x180235E1C (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x180239588 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180243AE4 (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802473D0 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessClickDismissMenuEvent(InputDialMenuStateModel *this)
{
  int v2; // edi
  __int64 v3; // rdx
  int CurrentMenuItems; // eax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdi
  int active; // eax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-38h]
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v15; // [rsp+68h] [rbp+10h] BYREF

  v2 = InputDialMenuStateModel::_SetupToolPreview(this);
  if ( v2 < 0 )
  {
    v3 = 883LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = InputDialMenuStateModel::SetActiveToHighlightedTool(this);
  if ( v2 < 0 )
  {
    v3 = 889LL;
    goto LABEL_3;
  }
  v12 = 0LL;
  v13 = 0LL;
  CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, &v12);
  v2 = CurrentMenuItems;
  if ( CurrentMenuItems < 0 )
  {
    v6 = (unsigned int)CurrentMenuItems;
    v7 = 893LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v6);
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v12);
    return (unsigned int)v2;
  }
  v8 = *((unsigned int *)this + 162);
  if ( (unsigned int)v8 >= 1022611261 * (unsigned int)((__int64)(*((_QWORD *)&v12 + 1) - v12) >> 3) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x380,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x80004005LL,
      v11);
  if ( *((_BYTE *)this + 568) )
  {
    v15 = *(_DWORD *)(v12 + 168 * v8);
    active = InputGlobalToolHandler::SetActiveTool(
               *((InputGlobalToolHandler **)this + 49),
               (const enum InputDialCommon::InputDialMenuGlobalTool *)&v15,
               0);
    v2 = active;
    if ( active < 0 )
    {
      v6 = (unsigned int)active;
      v7 = 902LL;
      goto LABEL_16;
    }
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      0x20Cu,
      "_SendCustomToolActivationToApp: viewIndex = %d",
      *((_DWORD *)this + 162));
    v10 = AppCustomizedMenuMap::SendCustomToolActivationToApp(
            (InputDialMenuStateModel *)((char *)this + 24),
            *((HWND *)this + 43),
            v8);
    v2 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20D,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v10);
      v6 = (unsigned int)v2;
      v7 = 906LL;
      goto LABEL_16;
    }
  }
  std::vector<InputDialMenuItem>::_Tidy((__int64)&v12);
  return 0LL;
}
