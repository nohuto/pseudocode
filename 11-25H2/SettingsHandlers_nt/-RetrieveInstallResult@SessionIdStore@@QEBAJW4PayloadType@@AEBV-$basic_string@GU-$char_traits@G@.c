/*
 * XREFs of ?RetrieveInstallResult@SessionIdStore@@QEBAJW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ@Z @ 0x18013D66C
 * Callers:
 *     ?GetActualPayloadStatus@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AU?$pair@W4PayloadState@@J@std@@AEBVCbsLanguageFeature@@@Z @ 0x18013B5CC (-GetActualPayloadStatus@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdSto.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18006F7D8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F7D8.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180091F6C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SessionIdStore::RetrieveInstallResult(__int64 a1, int a2, const WCHAR *a3, _DWORD *a4)
{
  wchar_t **v7; // rdx
  const WCHAR *v8; // rdx
  unsigned __int32 ValueW; // eax
  unsigned int v11; // [rsp+20h] [rbp-19h]
  void *v12[4]; // [rsp+40h] [rbp+7h] BYREF
  int pvData; // [rsp+60h] [rbp+27h] BYREF
  DWORD pcbData; // [rsp+64h] [rbp+2Bh] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+68h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v7 = &off_180330160;
  do
  {
    if ( *((_DWORD *)v7 + 2) == a2 )
      break;
    v7 += 2;
  }
  while ( v7 != &off_180330210 );
  std::wstring::wstring(v12, *v7);
  std::operator+<unsigned short>(
    (__int64)lpSubKey,
    (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\LanguageComponentsInstaller\\InstallResults\\",
    v12);
  std::wstring::_Tidy_deallocate(v12);
  pvData = 0;
  pcbData = 4;
  if ( *((_QWORD *)a3 + 3) > 7uLL )
    a3 = *(const WCHAR **)a3;
  v8 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] > (LPCWSTR)7 )
    v8 = lpSubKey[0];
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, v8, a3, 0x10u, 0LL, &pvData, &pcbData);
  if ( ValueW - 2 <= 1 )
  {
    std::wstring::_Tidy_deallocate((void **)lpSubKey);
    return 2147943568LL;
  }
  else
  {
    if ( ValueW )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        39LL,
        (__int64)"OneCore\\Internal\\Shell\\inc\\SessionIdStore.h",
        (const char *)ValueW,
        v11);
    *a4 = pvData;
    std::wstring::_Tidy_deallocate((void **)lpSubKey);
    return 0LL;
  }
}
