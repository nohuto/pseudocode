/*
 * XREFs of ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z @ 0x18043F1B8
 * Callers:
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18009CEA4 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _ValidateHandlerRegistration(const struct _GUID *a1)
{
  unsigned int v1; // ebx
  DWORD pcbData[4]; // [rsp+40h] [rbp-78h] BYREF
  WCHAR pszValue[40]; // [rsp+50h] [rbp-68h] BYREF

  v1 = -2147221231;
  if ( (int)SHStringFromGUIDW(a1, pszValue, 39LL) >= 0 )
  {
    pcbData[0] = 0;
    if ( !SHRegGetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\PreviewHandlers",
            pszValue,
            268435458,
            0LL,
            0LL,
            pcbData)
      || !SHRegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\PreviewHandlers",
            pszValue,
            268435458,
            0LL,
            0LL,
            pcbData) )
    {
      return 0;
    }
  }
  return v1;
}
