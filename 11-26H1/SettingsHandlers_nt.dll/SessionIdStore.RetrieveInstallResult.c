/*
 * XREFs of ?RetrieveInstallResult@SessionIdStore@@QEBAJW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ@Z
 * Callers:
 *     ?GetActualPayloadStatus@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AU?$pair@W4PayloadState@@J@std@@AEBVCbsLanguageFeature@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??$end@$$CBUPayloadInfo@Details@@$0L@@std@@YAPEBUPayloadInfo@Details@@AEAY0L@$$CBU12@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SessionIdStore::RetrieveInstallResult(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  wchar_t **v6; // rax
  int v7; // r8d
  wchar_t **i; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  LPCWSTR v12; // r8
  unsigned __int32 ValueW; // eax
  unsigned int pdwType; // [rsp+20h] [rbp-19h]
  _BYTE v16[32]; // [rsp+40h] [rbp+7h] BYREF
  int pvData; // [rsp+60h] [rbp+27h] BYREF
  DWORD pcbData; // [rsp+64h] [rbp+2Bh] BYREF
  _BYTE v19[32]; // [rsp+68h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v6 = std::end<Details::PayloadInfo const,11>(a1, a2, (unsigned int)a2);
  for ( i = &off_1802C33F0; i != v6 && *((_DWORD *)i + 2) != v7; i += 2 )
  {
    ;
  }
  std::wstring::wstring((__int64)v16, (__int64)*i);
  std::operator+<unsigned short>(
    (__int64)v19,
    (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\LanguageComponentsInstaller\\InstallResults\\",
    (__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v16);
  pvData = 0;
  pcbData = 4;
  v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
  v11 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19, v10, v9);
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, v11, v12, 0x10u, 0LL, &pvData, &pcbData);
  if ( ValueW - 2 <= 1 )
  {
    std::wstring::_Tidy_deallocate((__int64)v19);
    return 2147943568LL;
  }
  else
  {
    if ( ValueW )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        39LL,
        (__int64)"OneCore\\Internal\\Shell\\inc\\SessionIdStore.h",
        (const char *)ValueW,
        pdwType);
    }
    *a4 = pvData;
    std::wstring::_Tidy_deallocate((__int64)v19);
    return 0LL;
  }
}
