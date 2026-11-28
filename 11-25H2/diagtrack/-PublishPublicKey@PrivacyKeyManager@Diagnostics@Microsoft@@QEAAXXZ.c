/*
 * XREFs of ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018CA40
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B2E30 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008C168 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018CCC8 (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x18018CD94 (-CreateOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1801EDFE4 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rcx
  volatile signed __int8 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  volatile signed __int8 *v8; // rax
  __int128 v9; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v10; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+68h] [rbp-A0h]
  signed __int8 v14[32]; // [rsp+78h] [rbp-90h] BYREF
  signed __int8 v15[272]; // [rsp+98h] [rbp-70h] BYREF

  *(_QWORD *)&v9 = L"cert";
  *((_QWORD *)&v9 + 1) = 4LL;
  v12 = 0LL;
  v13 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v12, &LocaleName, 0LL);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(v15, &v12, &v9);
  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)&v12) )
    std::wstring::_Deallocate_for_capacity(v1, (char *)v12, *((__int64 *)&v13 + 1));
  v2 = *((_QWORD *)Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(v15, (volatile signed __int8 *)&v12) + 2);
  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)&v12) )
    std::wstring::_Deallocate_for_capacity(v3, (char *)v12, *((__int64 *)&v13 + 1));
  if ( v2 )
  {
    v4 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(v15, v14);
    v9 = *(_OWORD *)&off_180399580;
    v11 = *(_OWORD *)&off_1803995B0;
    v10 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v4);
    Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(&v10, &v11, &v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  }
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v15);
  *(_QWORD *)&v9 = L"wer_cert";
  *((_QWORD *)&v9 + 1) = 8LL;
  v12 = 0LL;
  v13 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v12, &LocaleName, 0LL);
  v10 = v9;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(v15, &v12, &v10);
  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)&v12) )
    std::wstring::_Deallocate_for_capacity(v5, (char *)v12, *((__int64 *)&v13 + 1));
  v6 = *((_QWORD *)Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(v15, (volatile signed __int8 *)&v12) + 2);
  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)&v12) )
    std::wstring::_Deallocate_for_capacity(v7, (char *)v12, *((__int64 *)&v13 + 1));
  if ( v6 )
  {
    v8 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(v15, v14);
    v10 = *(_OWORD *)&off_180399590;
    v11 = *(_OWORD *)&off_1803995B0;
    v9 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v8);
    Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(&v9, &v11, &v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  }
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v15);
}
