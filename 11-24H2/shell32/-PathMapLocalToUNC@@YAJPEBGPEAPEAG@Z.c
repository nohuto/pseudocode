/*
 * XREFs of ?PathMapLocalToUNC@@YAJPEBGPEAPEAG@Z @ 0x1804905E4
 * Callers:
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x1804904DC (-MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall PathMapLocalToUNC(WCHAR *a1, char **a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _DWORD v9[4]; // [rsp+20h] [rbp-448h] BYREF
  WCHAR String[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+240h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = -2147467259;
  if ( !PathIsNetworkPathW(a1) && (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a1) >= 0 )
  {
    while ( 1 )
    {
      v9[0] = 0;
      if ( (unsigned int)((__int64 (__fastcall *)(WCHAR *, WCHAR *, __int64, _DWORD *))GetNetResourceFromLocalPathW)(
                           pszPath,
                           String,
                           260LL,
                           v9) )
      {
        if ( *((_WORD *)&v9[3] + lstrlenW(String) + 1) != 36 )
          break;
      }
      if ( !PathRemoveFileSpecW(pszPath) )
        return (unsigned int)v4;
    }
    v5 = lstrlenW(pszPath);
    v4 = PathCchAppend(String, 0x104uLL, &a1[v5]);
    if ( v4 >= 0 )
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v7, v6, String, a2);
  }
  return (unsigned int)v4;
}
