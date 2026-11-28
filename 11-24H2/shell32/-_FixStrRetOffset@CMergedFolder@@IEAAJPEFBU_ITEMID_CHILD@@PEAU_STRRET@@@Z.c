/*
 * XREFs of ?_FixStrRetOffset@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAU_STRRET@@@Z @ 0x1800E7AC8
 * Callers:
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800E7740 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180046488 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CMergedFolder::_FixStrRetOffset(WCHAR *this, const CHAR *a2, struct _STRRET *a3)
{
  int v5; // esi
  unsigned int v6; // eax
  __int64 v7; // rbp
  int v8; // r14d
  __int64 v9; // rcx
  const CHAR *v10; // rcx
  WCHAR *v11; // rbx
  PWSTR pwszDst; // [rsp+40h] [rbp+8h] BYREF

  pwszDst = this;
  v5 = 0;
  if ( a3->uType == 1 )
  {
    v6 = lstrlenA(&a2[a3->uOffset]);
    pwszDst = 0LL;
    v7 = v6;
    v8 = v6 + 1;
    v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v9, 1, v6 + 1, (void **)&pwszDst);
    if ( v5 >= 0 )
    {
      v10 = &a2[a3->uOffset];
      v11 = pwszDst;
      SHAnsiToUnicode(v10, pwszDst, v8);
      v11[v7] = 0;
      a3->pOleStr = v11;
      a3->uType = 0;
    }
  }
  return (unsigned int)v5;
}
