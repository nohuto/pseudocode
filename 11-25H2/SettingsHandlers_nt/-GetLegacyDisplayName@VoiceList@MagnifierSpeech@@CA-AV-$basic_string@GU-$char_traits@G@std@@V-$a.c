/*
 * XREFs of ?GetLegacyDisplayName@VoiceList@MagnifierSpeech@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@0@Z @ 0x1800D5B60
 * Callers:
 *     ??R_lambda_1e66281802358d71c9fa8ed07cd5c53f_@@QEBAJXZ @ 0x1800D0540 (--R_lambda_1e66281802358d71c9fa8ed07cd5c53f_@@QEBAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18005B6F4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005C8BC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008B948 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18009135C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180094700 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800CE2AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800D8040 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD668 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4Repor.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MagnifierSpeech::VoiceList::GetLegacyDisplayName(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // r8
  _WORD *v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r15
  __int64 v10; // r14
  HKEY *v11; // rax
  unsigned __int32 ValueW; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  char v15; // di
  char v16; // di
  unsigned int phkResult; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData[2]; // [rsp+48h] [rbp-B8h] BYREF
  void *v21[4]; // [rsp+50h] [rbp-B0h] BYREF
  void *v22[4]; // [rsp+70h] [rbp-90h] BYREF
  void *v23[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  hKey = (HKEY)a1;
  pcbData[1] = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
  v7 = a2;
  if ( a2[3] > 7uLL )
    v7 = (_WORD *)*a2;
  v8 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v7, a2[2], v6, 92);
  v9 = v8;
  if ( v8 != -1LL )
  {
    std::wstring::substr((__int64)a2, v21, 0LL, v8);
    if ( std::wstring::_Equal(v21, L"HKEY_LOCAL_MACHINE") )
    {
      v10 = -2147483646LL;
    }
    else
    {
      if ( !std::wstring::_Equal(v21, L"HKEY_CURRENT_USER") )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          200LL,
          (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
          (const char *)0x80070057LL);
        std::wstring::wstring(a1, a3);
        goto LABEL_26;
      }
      v10 = -2147483647LL;
    }
    hKey = 0LL;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    if ( a2[3] > 7uLL )
      a2 = (_QWORD *)*a2;
    ValueW = RegOpenKeyExW((HKEY)v10, (LPCWSTR)a2 + v9 + 1, 0, 1u, v11);
    if ( ValueW )
    {
      v13 = 208LL;
    }
    else
    {
      memset_0(pszOutBuf, 0, 0x208uLL);
      pcbData[0] = 520;
      if ( !RegLoadMUIStringW(hKey, 0LL, pszOutBuf, 0x208u, 0LL, 1u, 0LL)
        || (ValueW = RegGetValueW(hKey, 0LL, 0LL, 2u, 0LL, pszOutBuf, pcbData)) == 0 )
      {
        if ( pszOutBuf[0] )
        {
          v14 = (__int64)std::wstring::wstring(v23, pszOutBuf);
          v15 = 2;
        }
        else
        {
          v14 = std::wstring::wstring((__int64)v22, a3);
          v15 = 4;
        }
        *(_OWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_QWORD *)(a1 + 24) = 0LL;
        *(_OWORD *)a1 = *(_OWORD *)v14;
        *(_OWORD *)(a1 + 16) = *(_OWORD *)(v14 + 16);
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = 7LL;
        *(_WORD *)v14 = 0;
        v16 = v15 | 1;
        if ( (v16 & 4) != 0 )
        {
          v16 &= ~4u;
          std::wstring::_Tidy_deallocate(v22);
        }
        if ( (v16 & 2) != 0 )
          std::wstring::_Tidy_deallocate(v23);
        goto LABEL_14;
      }
      v13 = 221LL;
    }
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)v13,
      (unsigned int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
      (const char *)ValueW,
      phkResult);
    std::wstring::wstring(a1, a3);
LABEL_14:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_26:
    std::wstring::_Tidy_deallocate(v21);
    return a1;
  }
  wil::details::in1diag3::Log_Hr(
    retaddr,
    185LL,
    (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
    (const char *)0x80070057LL);
  std::wstring::wstring(a1, a3);
  return a1;
}
