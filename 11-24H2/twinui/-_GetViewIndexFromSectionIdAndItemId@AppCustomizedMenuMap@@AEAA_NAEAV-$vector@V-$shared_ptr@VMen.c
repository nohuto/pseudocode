/*
 * XREFs of ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x1800AE840
 * Callers:
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1800AE730 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

char __fastcall AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
        __int64 a1,
        char **a2,
        int a3,
        int a4,
        _DWORD *a5)
{
  char *i; // rcx
  char v9; // bl
  __int64 v11; // rax
  _DWORD *v12; // r9
  std::_Ref_count_base *v13; // r10
  __int64 v14; // r8
  _DWORD *v15; // rdx
  unsigned __int64 v16; // rdx
  char *v17; // r9
  int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // r11
  __int64 v21; // rax

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x5B9u,
    "_GetViewIndexFromSectionIdAndItemId : sectionId = %d, itemId = %d",
    a3,
    a4);
  for ( i = *a2; ; i += 16 )
  {
    if ( i == a2[1] )
      return 0;
    if ( a3 == **(_DWORD **)i )
      break;
  }
  v11 = *((_QWORD *)i + 1);
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  v12 = *(_DWORD **)i;
  v13 = (std::_Ref_count_base *)*((_QWORD *)i + 1);
  v9 = 1;
  v14 = *(_QWORD *)(*(_QWORD *)i + 8LL);
  if ( 1022611261 * (unsigned int)((*(_QWORD *)(*(_QWORD *)i + 16LL) - v14) >> 3) )
  {
    v15 = *(_DWORD **)(*(_QWORD *)i + 8LL);
    if ( v14 == *((_QWORD *)v12 + 2) )
    {
LABEL_13:
      v9 = 0;
    }
    else
    {
      while ( a4 != *v15 )
      {
        v15 += 42;
        if ( v15 == *((_DWORD **)v12 + 2) )
          goto LABEL_13;
      }
    }
    v16 = 0xCF3CF3CF3CF3CF3DuLL * (((__int64)v15 - v14) >> 3);
    if ( v9 )
    {
      v17 = *a2;
      v18 = 0;
      v19 = (i - *a2) >> 4;
      if ( (_DWORD)v19 )
      {
        v20 = (unsigned int)v19;
        do
        {
          v21 = *(_QWORD *)v17;
          v17 += 16;
          v18 += 1022611261 * ((__int64)(*(_QWORD *)(v21 + 16) - *(_QWORD *)(v21 + 8)) >> 3);
          --v20;
        }
        while ( v20 );
      }
      *a5 = v18 + v16;
    }
  }
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return v9;
}
