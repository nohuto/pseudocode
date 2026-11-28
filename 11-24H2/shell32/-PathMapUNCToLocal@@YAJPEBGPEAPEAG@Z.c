/*
 * XREFs of ?PathMapUNCToLocal@@YAJPEBGPEAPEAG@Z @ 0x18044BA1C
 * Callers:
 *     ?ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x18044C1A0 (-ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall PathMapUNCToLocal(WCHAR *a1, char **a2)
{
  HRESULT v4; // ebx
  const unsigned __int16 *v5; // rax
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD v10[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR v12[264]; // [rsp+250h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = -2147467259;
  if ( PathIsNetworkPathW(a1) && (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a1) >= 0 )
  {
    while ( 1 )
    {
      v10[0] = 0;
      if ( (unsigned int)GetLocalPathFromNetResourceW(pszPath, 0x20000LL, v12, 260LL, v10) )
      {
        if ( v10[0] )
          break;
      }
      if ( !PathRemoveFileSpecW(pszPath) )
        return (unsigned int)v4;
    }
    v5 = &a1[lstrlenW(pszPath)];
    v6 = v5 + 1;
    if ( *v5 != 92 )
      v6 = v5;
    v4 = PathCchAppend(v12, 0x104uLL, v6);
    if ( v4 >= 0 )
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v8, v7, v12, a2);
  }
  return (unsigned int)v4;
}
