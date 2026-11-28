/*
 * XREFs of ?s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CAJXZ @ 0x1802F5118
 * Callers:
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1802F4DE4 (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 CQuickLinkInfoPriv::s_EnsureLocalStorePath(void)
{
  __int64 result; // rax
  int v1; // eax
  PWSTR ppszPath; // [rsp+30h] [rbp+8h] BYREF

  result = (unsigned int)dword_1804D2454;
  if ( dword_1804D2454 >= 0 && !CQuickLinkInfoPriv::s_szLocalStorePath )
  {
    ppszPath = 0LL;
    CoTaskMemFree(0LL);
    dword_1804D2454 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath);
    if ( dword_1804D2454 >= 0 )
    {
      if ( PathCombineW(&CQuickLinkInfoPriv::s_szLocalStorePath, ppszPath, L"Microsoft\\Windows\\Explorer\\Share") )
      {
        dword_1804D2454 = 0;
      }
      else
      {
        dword_1804D2454 = ResultFromKnownLastError();
        if ( dword_1804D2454 < 0 )
        {
LABEL_12:
          CQuickLinkInfoPriv::s_szLocalStorePath = 0;
          goto LABEL_13;
        }
      }
      v1 = SHCreateDirectoryExW(0LL, &CQuickLinkInfoPriv::s_szLocalStorePath, 0LL);
      if ( v1 > 0 )
        v1 = (unsigned __int16)v1 | 0x80070000;
      dword_1804D2454 = v1;
      if ( v1 == -2147024816 || v1 == -2147024713 )
      {
        dword_1804D2454 = 0;
        goto LABEL_13;
      }
      if ( v1 < 0 )
        goto LABEL_12;
    }
LABEL_13:
    CoTaskMemFree(ppszPath);
    return (unsigned int)dword_1804D2454;
  }
  return result;
}
