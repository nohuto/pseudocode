/*
 * XREFs of ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z
 *     CreateSearchOnAnyFolder
 *     GetNameAndScopeFromFolderWithSearchRoot
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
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
  v7 = SHDisplayNameFromScopeAndSubQueries(a3, a4, (__int64)a3, (__int64)a4, v12, (unsigned __int16 **)&pv);
  if ( v7 >= 0 )
  {
    if ( _IsScopeSearchHome(a3) )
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
