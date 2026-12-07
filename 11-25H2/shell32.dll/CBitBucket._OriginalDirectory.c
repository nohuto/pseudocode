/*
 * XREFs of ?_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callees:
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::_OriginalDirectory(CBitBucket *this, const ITEMIDLIST *a2, unsigned __int16 **a3)
{
  int v5; // edi
  unsigned __int16 *v6; // rbx
  LPWSTR v7; // rcx
  LPWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  pszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPath,
    0LL);
  v5 = CBitBucket::_OriginalPath(a2, (char **)&pszPath);
  if ( v5 < 0 )
  {
    v7 = pszPath;
  }
  else
  {
    v6 = pszPath;
    PathRemoveFileSpecW(pszPath);
    v7 = 0LL;
    *a3 = v6;
  }
  if ( v7 )
  {
    CoTaskMemFree(v7);
  }
  return (unsigned int)v5;
}
