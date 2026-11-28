/*
 * XREFs of ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18024709C
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802468A8 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180246BD8 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802488B4 (-_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x180248D18 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 *     ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180248E14 (-_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDia.c)
 * Callees:
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x180245CA0 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAX$$QEAH@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::GetGlobalToolActions(
        PCNZWCH lpString1,
        int a2,
        _BYTE *a3,
        char a4,
        _QWORD *a5)
{
  unsigned int v6; // ebx
  __int64 v7; // rsi
  wchar_t **v8; // rdi
  unsigned int v9; // r12d
  unsigned int i; // r15d
  const WCHAR *lpString2; // rax
  __int64 cchCount2; // r9
  const char *v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  const WCHAR *v16; // [rsp+70h] [rbp+8h]
  int v17; // [rsp+78h] [rbp+10h] BYREF
  char v18; // [rsp+88h] [rbp+20h]

  v18 = a4;
  v16 = lpString1;
  v6 = 0;
  *a3 = 0;
  v7 = (__int64)a5;
  if ( a5 && *a5 != a5[1] )
    a5[1] = *a5;
  v8 = 0LL;
  v9 = 0;
  if ( a2 == 2 )
  {
    v8 = &off_1804CB390;
    v9 = 8;
  }
  else if ( a2 == 4 )
  {
    v8 = &off_1804CB0C0;
    v9 = 18;
  }
  for ( i = 0; i < v9; ++i )
  {
    lpString2 = (const WCHAR *)v8[5 * i];
    cchCount2 = -1LL;
    do
      ++cchCount2;
    while ( lpString2[cchCount2] );
    if ( CompareStringW(0x7Fu, 1u, lpString1, cchCount2, lpString2, cchCount2) == 2 )
    {
      *a3 = 1;
      if ( v7 )
      {
        try
        {
          if ( v18 )
          {
            while ( v6 < LODWORD(v8[5 * i + 4]) )
            {
              v17 = v8[5 * i + 3][v6];
              std::vector<int>::push_back(v7, &v17);
              ++v6;
            }
          }
          else
          {
            while ( v6 < LODWORD(v8[5 * i + 2]) )
            {
              v17 = v8[5 * i + 1][v6];
              std::vector<int>::push_back(v7, &v17);
              ++v6;
            }
          }
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x394,
                                 (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                                 v13);
        }
      }
      return 0LL;
    }
    lpString1 = v16;
  }
  return 0LL;
}
