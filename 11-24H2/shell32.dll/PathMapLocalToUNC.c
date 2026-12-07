/*
 * XREFs of ?PathMapLocalToUNC@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall PathMapLocalToUNC(WCHAR *a1, char **a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9[2]; // [rsp+20h] [rbp-448h] BYREF
  WCHAR String[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+240h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = -2147467259;
  if ( !PathIsNetworkPathW(a1) && (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a1) >= 0 )
  {
    while ( 1 )
    {
      LODWORD(v9[0]) = 0;
      if ( (unsigned int)GetNetResourceFromLocalPathW((__int64)pszPath, (__int64)String, 260LL, (__int64)v9, v9[0]) )
      {
        if ( *((_WORD *)&v9[1] + lstrlenW(String) + 3) != 36 )
        {
          break;
        }
      }
      if ( !PathRemoveFileSpecW(pszPath) )
      {
        return (unsigned int)v4;
      }
    }
    v5 = lstrlenW(pszPath);
    v4 = PathCchAppend(String, 0x104uLL, &a1[v5]);
    if ( v4 >= 0 )
    {
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v7, v6, String, a2);
    }
  }
  return (unsigned int)v4;
}
