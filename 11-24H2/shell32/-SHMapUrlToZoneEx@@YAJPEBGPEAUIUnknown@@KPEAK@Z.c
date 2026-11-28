/*
 * XREFs of ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18022E314
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x18016E558 (ParseWallpaperFilenameForAppcompat.c)
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803E60B0 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?CreateZoneIdMedium@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x1805A81EC (-CreateZoneIdMedium@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18028C73C (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ??R_lambda_33ac1ac6cab788319b85d1175a3a86fc_@@QEBA_NPEBGPEAK@Z @ 0x1803E5E30 (--R_lambda_33ac1ac6cab788319b85d1175a3a86fc_@@QEBA_NPEBGPEAK@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 *     wcscmp_0 @ 0x1805E6F90 (wcscmp_0.c)
 */

__int64 __fastcall SHMapUrlToZoneEx(WCHAR *a1, struct IUnknown *a2, unsigned int a3, unsigned int *a4)
{
  WCHAR *v6; // rdi
  struct IUnknown *v7; // rdx
  __int64 result; // rax
  WCHAR v9; // ax
  WCHAR *v10; // r10
  __int64 v11; // rcx
  WCHAR pszFirst[2088]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[4176]; // [rsp+1070h] [rbp+F70h] BYREF

  v6 = a1;
  if ( !a1 )
  {
    if ( a4 )
      *a4 = -1;
    return 2147942487LL;
  }
  if ( !a4 )
    return 2147942487LL;
  memset_0(v13, 0, 0x1048uLL);
  if ( !PathIsURLW(v6) && (unsigned int)SHExpandEnvironmentStringsW(v6, v13, 2084LL) )
    v6 = (WCHAR *)v13;
  result = SHMapUrlToZone(v6, v7, a3, a4);
  if ( (int)result < 0 )
  {
    memset_0(pszFirst, 0, 0x1048uLL);
    StringCchCopyW((char *)pszFirst, 2084LL, (char *)v6);
    v9 = pszFirst[0];
    v10 = pszFirst;
    while ( v9 )
    {
      if ( v9 == 47 )
        *v10 = 92;
      v9 = *++v10;
    }
    if ( StrStrIW(pszFirst, L"\\??") || StrStrIW(pszFirst, L"\\\\?\\GLOBAL") || PathIsNetworkPathW(pszFirst) )
      goto LABEL_24;
    if ( (a3 & 0x400) != 0 && (unsigned __int8)_lambda_33ac1ac6cab788319b85d1175a3a86fc_::operator()(v11, pszFirst, a4) )
      return 0LL;
    if ( (StrStrIW(pszFirst, L"\\\\") || StrStrIW(pszFirst, L"//"))
      && (!PathStripToRootW(pszFirst)
       || !PathIsRootW(pszFirst)
       || !wcscmp_0(pszFirst, L"\\\\?")
       || !wcscmp_0(pszFirst, L"\\\\.")) )
    {
LABEL_24:
      *a4 = 4;
    }
    else
    {
      *a4 = 0;
    }
    return 0LL;
  }
  return result;
}
