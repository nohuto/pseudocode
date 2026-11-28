/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x18018CD94
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018CA40 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x18015662C (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  char v5; // di
  __int16 v6; // r14
  __int16 v7; // si
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v11; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v12[2]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v13[4]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v14; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v15[80]; // [rsp+90h] [rbp+7h] BYREF

  v11 = a1;
  v5 = 1;
  v6 = 0;
  v7 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal )
  {
    v5 = 0;
    v6 = 3;
    v7 = 0;
  }
  v12[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&qword_180470898);
  v12[1] = xmmword_1804708A8;
  v13[1] = xmmword_1804708A8;
  v13[0] = v12[0];
  v9 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v15, v8);
  v14 = *a3;
  LOWORD(v11) = v7;
  WORD1(v11) = v6;
  WORD2(v11) = 3;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v9,
    (__int64)&v11,
    v13,
    v12,
    0,
    &v14,
    v5);
  return a1;
}
