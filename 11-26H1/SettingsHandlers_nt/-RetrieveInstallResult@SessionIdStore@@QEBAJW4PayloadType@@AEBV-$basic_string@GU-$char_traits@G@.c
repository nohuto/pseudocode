/*
 * XREFs of ?RetrieveInstallResult@SessionIdStore@@QEBAJW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ@Z @ 0x1800E0120
 * Callers:
 *     ?GetActualPayloadStatus@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AU?$pair@W4PayloadState@@J@std@@AEBVCbsLanguageFeature@@@Z @ 0x1800DE09C (-GetActualPayloadStatus@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdSto.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x1800258C0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800258C0.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004768C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$end@$$CBUPayloadInfo@Details@@$0L@@std@@YAPEBUPayloadInfo@Details@@AEAY0L@$$CBU12@@Z @ 0x1800DAC44 (--$end@$$CBUPayloadInfo@Details@@$0L@@std@@YAPEBUPayloadInfo@Details@@AEAY0L@$$CBU12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SessionIdStore::RetrieveInstallResult(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  wchar_t **v6; // rax
  int v7; // r8d
  wchar_t **i; // rdx
  const WCHAR *v9; // rax
  LPCWSTR v10; // r8
  unsigned __int32 ValueW; // eax
  unsigned int pdwType; // [rsp+20h] [rbp-19h]
  _BYTE v14[32]; // [rsp+40h] [rbp+7h] BYREF
  int pvData; // [rsp+60h] [rbp+27h] BYREF
  DWORD pcbData; // [rsp+64h] [rbp+2Bh] BYREF
  _BYTE v17[32]; // [rsp+68h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v6 = std::end<Details::PayloadInfo const,11>();
  for ( i = &off_1802C33F0; i != v6 && *((_DWORD *)i + 2) != v7; i += 2 )
    ;
  std::wstring::wstring((__int64)v14, (__int64)*i);
  std::operator+<unsigned short>(
    (__int64)v17,
    (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\LanguageComponentsInstaller\\InstallResults\\");
  std::wstring::_Tidy_deallocate((__int64)v14);
  pvData = 0;
  pcbData = 4;
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
  v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v17);
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, v9, v10, 0x10u, 0LL, &pvData, &pcbData);
  if ( ValueW - 2 <= 1 )
  {
    std::wstring::_Tidy_deallocate((__int64)v17);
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
        pdwType);
    *a4 = pvData;
    std::wstring::_Tidy_deallocate((__int64)v17);
    return 0LL;
  }
}
