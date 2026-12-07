/*
 * XREFs of ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 * Callers:
 *     ?CreateZoneIdMedium@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z
 *     ParseWallpaperFilenameForAppcompat
 * Callees:
 *     ??R_lambda_33ac1ac6cab788319b85d1175a3a86fc_@@QEBA_NPEBGPEAK@Z
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 *     wcscmp_0
 */

__int64 __fastcall SHMapUrlToZoneEx(WCHAR *a1, struct IUnknown *a2, unsigned int a3, struct _GUID *a4)
{
  WCHAR *v6; // rdi
  struct IUnknown *v7; // rdx
  __int64 result; // rax
  WCHAR v9; // ax
  WCHAR *v10; // r10
  const struct _GUID *v11; // rcx
  WCHAR pszFirst[2088]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[4176]; // [rsp+1070h] [rbp+F70h] BYREF

  v6 = a1;
  if ( !a1 )
  {
    if ( a4 )
    {
      a4->Data1 = -1;
    }
    return 2147942487LL;
  }
  if ( !a4 )
  {
    return 2147942487LL;
  }
  memset_0(v13, 0, 0x1048uLL);
  if ( !PathIsURLW(v6) && (unsigned int)SHExpandEnvironmentStringsW((__int64)v6, (__int64)v13, 2084LL) )
  {
    v6 = (WCHAR *)v13;
  }
  result = SHMapUrlToZone(v6, v7, a3, &a4->Data1);
  if ( (int)result < 0 )
  {
    memset_0(pszFirst, 0, 0x1048uLL);
    StringCchCopyW((char *)pszFirst, 2084LL, (char *)v6);
    v9 = pszFirst[0];
    v10 = pszFirst;
    while ( v9 )
    {
      if ( v9 == 47 )
      {
        *v10 = 92;
      }
      v9 = *++v10;
    }
    if ( StrStrIW(pszFirst, L"\\??") || StrStrIW(pszFirst, L"\\\\?\\GLOBAL") || PathIsNetworkPathW(pszFirst) )
    {
      goto LABEL_24;
    }
    if ( (a3 & 0x400) != 0 && _lambda_33ac1ac6cab788319b85d1175a3a86fc_::operator()(v11, pszFirst, a4) )
    {
      return 0LL;
    }
    if ( (StrStrIW(pszFirst, L"\\\\") || StrStrIW(pszFirst, L"//"))
      && (!PathStripToRootW(pszFirst)
       || !PathIsRootW(pszFirst)
       || !wcscmp_0(pszFirst, L"\\\\?")
       || !wcscmp_0(pszFirst, L"\\\\.")) )
    {
LABEL_24:
      a4->Data1 = 4;
    }
    else
    {
      a4->Data1 = 0;
    }
    return 0LL;
  }
  return result;
}
