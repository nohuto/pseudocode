/*
 * XREFs of ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1800AE740
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800CA6E4 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x180241064 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180242098 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1802421E8 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x180242428 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x18024255C (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802432A0 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x1800AE850 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV-$vector@V-$shared_ptr@VMen.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_ResetActiveToolIndex(
        AppCustomizedMenuMap *this,
        struct InputDialCustomizedAppToolsInfo *a2)
{
  int v3; // r9d
  int v4; // r8d
  int v5; // ecx
  char ViewIndexFromSectionIdAndItemId; // al
  int v7; // ecx
  int v8; // r9d
  int v9; // r8d
  int v10; // eax
  AppCustomizedMenuMap *v12; // [rsp+50h] [rbp+10h] BYREF

  v12 = this;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x5D3u,
    "_ResetActiveToolIndex");
  v3 = *((_DWORD *)a2 + 8);
  v4 = *((_DWORD *)a2 + 7);
  LODWORD(v12) = 0;
  ViewIndexFromSectionIdAndItemId = AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
                                      v5,
                                      (_DWORD)a2,
                                      v4,
                                      v3,
                                      (__int64)&v12);
  v8 = *((_DWORD *)a2 + 11);
  v9 = *((_DWORD *)a2 + 10);
  if ( ViewIndexFromSectionIdAndItemId )
  {
    *((_DWORD *)a2 + 6) = (_DWORD)v12;
    if ( (unsigned __int8)AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
                            v7,
                            (_DWORD)a2,
                            v9,
                            v8,
                            (__int64)&v12) )
    {
      *((_DWORD *)a2 + 9) = (_DWORD)v12;
      goto LABEL_8;
    }
    goto LABEL_6;
  }
  if ( !(unsigned __int8)AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
                           v7,
                           (_DWORD)a2,
                           v9,
                           v8,
                           (__int64)&v12) )
  {
    *((_QWORD *)a2 + 3) = 0LL;
    *((_DWORD *)a2 + 8) = 0;
LABEL_6:
    *(_QWORD *)((char *)a2 + 36) = 0LL;
    *((_DWORD *)a2 + 11) = 0;
    goto LABEL_8;
  }
  v10 = *((_DWORD *)a2 + 11);
  *((_QWORD *)a2 + 3) = *(_QWORD *)((char *)a2 + 36);
  *((_DWORD *)a2 + 8) = v10;
LABEL_8:
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x5F3u,
    "_ResetActiveToolIndex: ActiveToolIndex = %d, PreviouslyActiveToolIndex = %d ",
    *((_DWORD *)a2 + 6),
    *((_DWORD *)a2 + 9));
  return 0LL;
}
