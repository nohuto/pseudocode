/*
 * XREFs of ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x180280BE0
 * Callers:
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x180287B40 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180289420 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x18028A6DC (GetNameAndScopeFromFolderWithSearchRoot.c)
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x1802F4834 (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x18053FC54 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x180288528 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x180289EC8 (-_IsScopeSearchHome@@YAHPEAUIScope@@@Z.c)
 */

__int64 __fastcall GetSearchFolderName(
        HINSTANCE hInstance,
        __int64 a2,
        struct IScope *a3,
        struct IShellItemArray *a4,
        unsigned __int16 **a5)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const WCHAR *v10; // r8
  enum _SIGDN v12; // [rsp+20h] [rbp-668h]
  LPVOID pv; // [rsp+30h] [rbp-658h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-648h] BYREF
  unsigned __int16 v15[520]; // [rsp+250h] [rbp-438h] BYREF

  pv = 0LL;
  *a5 = 0LL;
  v7 = SHDisplayNameFromScopeAndSubQueries(a3, a4, (unsigned int)a3, (unsigned int)a4, v12, (unsigned __int16 **)&pv);
  if ( v7 >= 0 )
  {
    if ( (unsigned int)_IsScopeSearchHome(a3) )
    {
      v10 = (const WCHAR *)pv;
    }
    else
    {
      if ( !LoadStringW(hInstance, 0x8554u, Buffer, 260) )
      {
        v7 = -2147467259;
LABEL_8:
        CoTaskMemFree(pv);
        return (unsigned int)v7;
      }
      StringCchPrintfW(v15, 520LL, Buffer, pv);
      v10 = v15;
    }
    v7 = _AllocString<CTCoAllocPolicy>(v9, v8, v10, (char **)a5);
    goto LABEL_8;
  }
  return (unsigned int)v7;
}
