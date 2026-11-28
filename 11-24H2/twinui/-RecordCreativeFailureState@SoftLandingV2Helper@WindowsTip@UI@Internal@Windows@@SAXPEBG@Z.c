/*
 * XREFs of ?RecordCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z @ 0x1803293BC
 * Callers:
 *     __lambda_ad770abcf3268a778282296a53832660_::operator()_::_1_::catch$41 @ 0x1803BC5D4 (__lambda_ad770abcf3268a778282296a53832660_--operator()_--_1_--catch$41.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A01C0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A8C48 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18010057C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBU?$_Timeobj@GPEBUtm@@@0@@Z @ 0x18031D9F8 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@AEBU-$_.c)
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180320390 (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180321428 (--_D-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?BuildFailureCooldownKeyPath@WindowsTip@UI@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180321848 (-BuildFailureCooldownKeyPath@WindowsTip@UI@Internal@Windows@@YA-AV-$basic_string@GU-$char_traits.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18032B2E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAn_ea_18032B2E4.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::RecordCreativeFailureState(
        unsigned __int16 *a1)
{
  const WCHAR *v2; // rbx
  HKEY *phkResult; // rax
  int v4; // eax
  int v5; // eax
  const wchar_t *v6; // rax
  LPCVOID *v7; // rax
  DWORD v8; // ecx
  __int64 v9; // rcx
  int v10; // eax
  DWORD dwDisposition; // [rsp+50h] [rbp-B0h] BYREF
  int pvData; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hkey; // [rsp+60h] [rbp-A0h] BYREF
  __time64_t Time; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v15[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[232]; // [rsp+78h] [rbp-88h] BYREF
  LPCVOID lpData[4]; // [rsp+160h] [rbp+60h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+180h] [rbp+80h] BYREF
  tm Tm; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::GetImpl'::`2'::impl);
  Windows::Internal::UI::WindowsTip::BuildFailureCooldownKeyPath((__int64)lpSubKey, a1);
  hkey = 0LL;
  v2 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] > (LPCWSTR)7 )
    v2 = lpSubKey[0];
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
  *phkResult = 0LL;
  dwDisposition = 0;
  v4 = RegCreateKeyExW(HKEY_CURRENT_USER, v2, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, &dwDisposition);
  if ( v4 > 0 )
    v4 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 >= 0 )
  {
    pvData = 0;
    dwDisposition = 4;
    RegGetValueW(hkey, 0LL, (LPCWSTR)L"FailureCount", 0x10u, 0LL, &pvData, &dwDisposition);
    dwDisposition = ++pvData;
    v5 = RegSetKeyValueW(hkey, 0LL, (LPCWSTR)L"FailureCount", 4u, &dwDisposition, 4u);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x211,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
        (const char *)(unsigned int)v5);
    Time = (_Xtime_get_ticks() + 432000000000LL) / 10000000;
    memset(&Tm, 0, sizeof(Tm));
    _gmtime64_s(&Tm, &Time);
    std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>((__int64)v15);
    lpData[0] = &Tm;
    v6 = L"%Y-%m-%dT%H:%M:%SZ";
    lpData[1] = L"%Y-%m-%dT%H:%M:%SZ";
    do
      ++v6;
    while ( *v6 );
    lpData[2] = v6;
    std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v15);
    std::basic_stringbuf<unsigned short>::str((__int64)v16, lpData);
    v7 = lpData;
    if ( lpData[3] <= (LPCVOID)7 || (v7 = (LPCVOID *)lpData[0]) != 0LL )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)v7 + v9) );
      v8 = 2 * v9 + 2;
    }
    else
    {
      v8 = 0;
    }
    v10 = RegSetKeyValueW(hkey, 0LL, (LPCWSTR)L"SuppressedUntil", 1u, v7, v8);
    if ( v10 > 0 )
      v10 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x21A,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
        (const char *)(unsigned int)v10);
    std::wstring::_Tidy_deallocate((__int64)lpData);
    std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v15);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  std::wstring::_Tidy_deallocate((__int64)lpSubKey);
}
