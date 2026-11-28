/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180214D74
 * Callers:
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802D66A4 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802DD8F8 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x180214670 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
        __int64 a1,
        __int64 *a2,
        __int128 *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int16 v10; // r10
  __int128 v11; // xmm0
  __int16 v12; // r11
  char v13; // r9
  __int64 v15; // [rsp+40h] [rbp-39h] BYREF
  __int128 v16; // [rsp+60h] [rbp-19h] BYREF
  __int128 v17; // [rsp+70h] [rbp-9h] BYREF
  __int128 v18; // [rsp+80h] [rbp+7h] BYREF

  v15 = a1;
  v6 = std::wstring::operator std::wstring_view((__int64)&qword_180472898);
  v16 = *a3;
  v17 = *(_OWORD *)v6;
  v8 = std::wstring::operator std::wstring_view(v7);
  v9 = *a2;
  LOWORD(v15) = v10;
  v11 = *(_OWORD *)v8;
  WORD1(v15) = v12;
  v18 = v11;
  WORD2(v15) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    v9,
    (__int64)&v15,
    &v18,
    &v17,
    0,
    &v16,
    v13);
  return a1;
}
