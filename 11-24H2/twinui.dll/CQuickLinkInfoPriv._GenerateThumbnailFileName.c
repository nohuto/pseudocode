/*
 * XREFs of ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ
 * Callers:
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ
 * Callees:
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CAJXZ
 *     __security_check_cookie
 */

signed int __fastcall CQuickLinkInfoPriv::_GenerateThumbnailFileName(CQuickLinkInfoPriv *this)
{
  signed int result; // eax
  unsigned __int16 **v2; // rbx
  WCHAR pszUniqueName[264]; // [rsp+30h] [rbp-228h] BYREF

  result = 0;
  v2 = (unsigned __int16 **)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    result = CQuickLinkInfoPriv::s_EnsureLocalStorePath();
    if ( result >= 0 )
    {
      if ( PathMakeUniqueName(
             pszUniqueName,
             0x104u,
             L"StQlTn.png",
             L"StQlTn.png",
             &CQuickLinkInfoPriv::s_szLocalStorePath) )
      {
        return ReplaceString(pszUniqueName, 260, v2);
      }
      result = ResultFromKnownLastError();
      if ( result >= 0 )
      {
        return ReplaceString(pszUniqueName, 260, v2);
      }
    }
  }
  return result;
}
