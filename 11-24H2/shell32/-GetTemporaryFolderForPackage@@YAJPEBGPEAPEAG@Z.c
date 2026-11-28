/*
 * XREFs of ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1801E5A04
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x180195E60 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x180345AA0 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x180346168 (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

HRESULT __fastcall GetTemporaryFolderForPackage(PCWSTR pszMore, char **a2)
{
  HRESULT result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0x4000LL, 0LL, pszPath, 260);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPath, 0x104uLL, L"Temp");
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, pszMore);
      if ( result >= 0 )
        return _AllocString<CTCoAllocPolicy>(v6, v5, pszPath, a2);
    }
  }
  return result;
}
