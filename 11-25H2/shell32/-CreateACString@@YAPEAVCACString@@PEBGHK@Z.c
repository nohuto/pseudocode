/*
 * XREFs of ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1800E90D8
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x18009F5B8 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800E9030 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E96E0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x1801AAF84 (-Release@CACString@@QEAAKXZ.c)
 */

struct CACString *__fastcall CreateACString(WCHAR *a1, int a2, int a3)
{
  CACString *v6; // rax
  CACString *v7; // rbx
  int v8; // r14d
  __int64 v9; // r12
  __int64 v10; // rcx

  v6 = (CACString *)operator new(0x18uLL);
  v7 = v6;
  if ( !v6 )
    return 0LL;
  *((_QWORD *)v6 + 2) = 0LL;
  v8 = lstrlenW(a1);
  v9 = v8 + 1;
  if ( (int)_AllocArray<unsigned short,CTLocalAllocPolicy>(v10, 64LL, v9, (char *)v7 + 16) < 0 )
  {
    CACString::Release(v7);
    return 0LL;
  }
  StringCchCopyW(*((char **)v7 + 2), v9, (char *)a1);
  *((_DWORD *)v7 + 3) = a3;
  *(_DWORD *)v7 = 1;
  *((_DWORD *)v7 + 1) = v8;
  *((_DWORD *)v7 + 2) = a2;
  return v7;
}
