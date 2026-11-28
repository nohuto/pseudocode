/*
 * XREFs of ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EF2C4
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C72A0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800573B4 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801EF518 (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1801EF5D8 (-CreateOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180244364 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  __int64 v1; // rbx
  unsigned __int64 v2; // rax
  __int64 v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rax
  __int128 v9; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v10; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+68h] [rbp-A0h]
  _QWORD v14[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v15[320]; // [rsp+98h] [rbp-70h] BYREF

  v1 = std::_WChar_traits<wchar_t>::length((__int64)L"cert");
  v12 = 0LL;
  v13 = 0LL;
  v2 = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  std::wstring::_Construct<1,wchar_t *>(&v12, &Src, v2);
  *(_QWORD *)&v9 = L"cert";
  *((_QWORD *)&v9 + 1) = v1;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(v15, &v12, &v9);
  std::wstring::_Tidy_deallocate((__int64)&v12);
  v3 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)v15, &v12)[2];
  std::wstring::_Tidy_deallocate((__int64)&v12);
  if ( v3 )
  {
    v4 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)v15, v14);
    v9 = *(_OWORD *)&off_1803A9DB0;
    v10 = *(_OWORD *)&off_1803A9DE0;
    v11 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, &v12);
    Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(&v11, &v10, &v9);
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v15);
  v5 = std::_WChar_traits<wchar_t>::length((__int64)L"wer_cert");
  v12 = 0LL;
  v13 = 0LL;
  v6 = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  std::wstring::_Construct<1,wchar_t *>(&v12, &Src, v6);
  *(_QWORD *)&v9 = L"wer_cert";
  *((_QWORD *)&v9 + 1) = v5;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(v15, &v12, &v9);
  std::wstring::_Tidy_deallocate((__int64)&v12);
  v7 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)v15, v14)[2];
  std::wstring::_Tidy_deallocate((__int64)v14);
  if ( v7 )
  {
    v8 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)v15, v14);
    v11 = *(_OWORD *)&off_1803A9DD0;
    v10 = *(_OWORD *)&off_1803A9DE0;
    v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v8, &v12);
    Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(&v9, &v10, &v11);
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v15);
}
