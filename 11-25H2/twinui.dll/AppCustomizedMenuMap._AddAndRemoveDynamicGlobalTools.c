/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 * Callees:
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?insert@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     memmove_0
 */

__int64 __fastcall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(
        __int64 a1,
        char **a2,
        __int64 a3,
        unsigned int a4)
{
  char *i; // rdi
  bool IsNarratorOn; // al
  char *v8; // r8
  const char *v9; // r9
  char *j; // rdi
  char *v11; // r8
  int IsMediaPlaying; // eax
  const char *v13; // r9
  char *v14; // r8
  char *k; // rcx
  char *v16; // rax
  char *v17; // r8
  char *v18; // rcx
  char *v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v22; // [rsp+48h] [rbp+10h] BYREF
  int pvParam; // [rsp+50h] [rbp+18h] BYREF
  char *v24; // [rsp+58h] [rbp+20h] BYREF

  for ( i = *a2; i != a2[1] && *(_DWORD *)i != 9; i += 4 )
  {
    ;
  }
  try
  {
    IsNarratorOn = InputGlobalToolHandler::IsNarratorOn(a1, (__int64)a2, a3, a4);
    v8 = a2[1];
    if ( IsNarratorOn )
    {
      if ( i == v8 )
      {
        v22 = 9;
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((__int64)a2, &v22);
      }
    }
    else if ( i != v8 )
    {
      memmove_0(i, i + 4, v8 - (i + 4));
      a2[1] -= 4;
    }
    pvParam = 0;
    if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x2A0,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v9);
    }
    for ( j = *a2; j != a2[1] && *(_DWORD *)j != 8; j += 4 )
    {
      ;
    }
    if ( !pvParam && !AppCustomizedMenuMap::_IsActionInDefaultTools(a1) )
    {
      InputGlobalToolHandler::IsTaskViewVisible(*(InputGlobalToolHandler **)(a1 + 296));
    }
    v11 = a2[1];
    if ( j != v11 )
    {
      memmove_0(j, j + 4, v11 - (j + 4));
      a2[1] -= 4;
    }
    LOBYTE(v22) = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying((bool *)&v22);
    if ( IsMediaPlaying < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        703LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)IsMediaPlaying);
    }
    v14 = *a2;
    for ( k = *a2; k != a2[1]; k += 4 )
    {
      if ( *(_DWORD *)k == 5 )
      {
        break;
      }
    }
    v16 = a2[1];
    if ( (_BYTE)v22 )
    {
      while ( v14 != v16 )
      {
        if ( !*(_DWORD *)v14 )
        {
          if ( k == v16 )
          {
            v22 = 5;
            std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::insert((__int64)a2, &v24, v14 + 4, &v22);
          }
          break;
        }
        v14 += 4;
      }
    }
    else if ( k != v16 )
    {
      memmove_0(k, k + 4, v16 - (k + 4));
      a2[1] -= 4;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 296) + 16LL) )
    {
      v17 = a2[1];
      v18 = *a2;
      if ( *a2 != v17 )
      {
        while ( 1 )
        {
          v19 = v18 + 4;
          if ( *(_DWORD *)v18 == 3 )
          {
            break;
          }
          v18 += 4;
          if ( v19 == v17 )
          {
            return 0LL;
          }
        }
        memmove_0(v18, v19, v17 - v19);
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
                           v13);
  }
  return 0LL;
}
