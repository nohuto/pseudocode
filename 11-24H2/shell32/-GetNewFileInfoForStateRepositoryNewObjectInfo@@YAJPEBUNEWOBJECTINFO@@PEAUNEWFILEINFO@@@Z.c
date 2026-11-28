/*
 * XREFs of ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804DC794
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804DF6A4 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z @ 0x1804DBDBC (-ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z.c)
 */

__int64 __fastcall GetNewFileInfoForStateRepositoryNewObjectInfo(const WCHAR *a1, char **a2)
{
  const unsigned __int16 *v2; // r8
  const WCHAR *v3; // rsi
  const WCHAR *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 + 1248;
  v3 = a1 + 988;
  v7 = a1 + 594;
  if ( *v3 )
  {
    *(_DWORD *)a2 = 4;
    v10 = _AllocString<CTCoAllocPolicy>((__int64)v7, (__int64)a2, v7, a2 + 3);
    if ( v10 < 0 )
    {
      v11 = 794LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    v10 = _AllocString<CTCoAllocPolicy>(v9, v8, a1 + 724, a2 + 4);
    if ( v10 < 0 )
    {
      v11 = 795LL;
      goto LABEL_6;
    }
    *((_DWORD *)a2 + 10) = *((_DWORD *)a1 + 492);
    *((_DWORD *)a2 + 11) = *((_DWORD *)a1 + 493);
    v14 = _AllocString<CTCoAllocPolicy>(v13, v12, v3, a2 + 1);
    if ( v14 < 0 )
    {
      v15 = 798LL;
LABEL_2:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v14);
      return (unsigned int)v14;
    }
  }
  else
  {
    *(_DWORD *)a2 = 2;
    v14 = ConstructPathToTemplateFile(v7, (char *)a1 + 1448, v2, (unsigned __int16 **)a2 + 1);
    if ( v14 < 0 )
    {
      v15 = 806LL;
      goto LABEL_2;
    }
  }
  return 0LL;
}
