/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1801EF5D8
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EF2C4 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1801A88F4 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3)
{
  char v5; // r15
  __int64 *v6; // rsi
  __int64 v7; // rbx
  __int64 *v8; // rdi
  __int64 v9; // rax
  __int128 v10; // xmm0
  int v12; // [rsp+40h] [rbp-49h] BYREF
  int v13; // [rsp+44h] [rbp-45h]
  _QWORD v14[2]; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v15[2]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v16; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v17[80]; // [rsp+90h] [rbp+7h] BYREF

  v13 = HIDWORD(a1);
  v12 = 2;
  v5 = 1;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal )
  {
    v12 = 196608;
    v5 = 0;
  }
  v6 = &qword_180487928;
  v7 = qword_180487938;
  v8 = &qword_180487928;
  if ( (unsigned __int64)qword_180487940 > 7 )
  {
    v6 = (__int64 *)qword_180487928;
    v8 = (__int64 *)qword_180487928;
  }
  v9 = std::wstring::wstring((__int64)v17, a2);
  v10 = *a3;
  LOWORD(v13) = 3;
  v16 = v10;
  v14[0] = v8;
  v14[1] = v7;
  v15[0] = v6;
  v15[1] = v7;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v9,
    (__int64)&v12,
    (__int64)v15,
    v14,
    0,
    &v16,
    v5);
  return a1;
}
