/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18009742C
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800CA6E4 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800F6BAC (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x18009760C (-IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x1800CA55C (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x18010A538 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x18010E8B8 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DD710 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1802447A4 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?insert@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180244D1C (-insert@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobalTo.c)
 *     memmove_0 @ 0x1803B5AE4 (memmove_0.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(__int64 a1, char **a2)
{
  char *i; // rdi
  bool IsNarratorOn; // al
  char *v6; // r8
  const char *v7; // r9
  char *j; // rdi
  char *v9; // r8
  int IsMediaPlaying; // eax
  const char *v11; // r9
  char *v12; // r8
  char *k; // rcx
  char *v14; // rax
  char *v15; // r8
  char *v16; // rcx
  char *v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v20; // [rsp+48h] [rbp+10h] BYREF
  int pvParam; // [rsp+50h] [rbp+18h] BYREF
  char v22; // [rsp+58h] [rbp+20h] BYREF

  for ( i = *a2; i != a2[1] && *(_DWORD *)i != 9; i += 4 )
    ;
  try
  {
    IsNarratorOn = InputGlobalToolHandler::IsNarratorOn();
    v6 = a2[1];
    if ( IsNarratorOn )
    {
      if ( i == v6 )
      {
        v20 = 9;
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(a2, &v20);
      }
    }
    else if ( i != v6 )
    {
      memmove_0(i, i + 4, v6 - (i + 4));
      a2[1] -= 4;
    }
    pvParam = 0;
    if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x2A0,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v7);
    for ( j = *a2; j != a2[1] && *(_DWORD *)j != 8; j += 4 )
      ;
    if ( !pvParam && !(unsigned __int8)AppCustomizedMenuMap::_IsActionInDefaultTools(a1) )
      InputGlobalToolHandler::IsTaskViewVisible(*(InputGlobalToolHandler **)(a1 + 296));
    v9 = a2[1];
    if ( j != v9 )
    {
      memmove_0(j, j + 4, v9 - (j + 4));
      a2[1] -= 4;
    }
    LOBYTE(v20) = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying((bool *)&v20);
    if ( IsMediaPlaying < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BF,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)IsMediaPlaying);
    v12 = *a2;
    for ( k = *a2; k != a2[1]; k += 4 )
    {
      if ( *(_DWORD *)k == 5 )
        break;
    }
    v14 = a2[1];
    if ( (_BYTE)v20 )
    {
      while ( v12 != v14 )
      {
        if ( !*(_DWORD *)v12 )
        {
          if ( k == v14 )
          {
            v20 = 5;
            std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::insert(a2, &v22, v12 + 4, &v20);
          }
          break;
        }
        v12 += 4;
      }
    }
    else if ( k != v14 )
    {
      memmove_0(k, k + 4, v14 - (k + 4));
      a2[1] -= 4;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 296) + 16LL) )
    {
      v15 = a2[1];
      v16 = *a2;
      if ( *a2 != v15 )
      {
        while ( 1 )
        {
          v17 = v16 + 4;
          if ( *(_DWORD *)v16 == 3 )
            break;
          v16 += 4;
          if ( v17 == v15 )
            return 0LL;
        }
        memmove_0(v16, v17, v15 - v17);
        a2[1] -= 4;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2E0,
                           (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v11);
  }
  return 0LL;
}
