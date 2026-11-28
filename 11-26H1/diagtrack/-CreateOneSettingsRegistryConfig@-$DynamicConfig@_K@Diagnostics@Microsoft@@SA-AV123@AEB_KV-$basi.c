/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x18025E0D0
 * Callers:
 *     ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18023EE84 (--0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x18025D9E0 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsRegistryConfig(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        __int128 *a4,
        __int128 *a5)
{
  __int16 v8; // dx
  char v9; // al
  __int16 v10; // cx
  __int16 v11; // r8
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rdx
  __int64 v16; // [rsp+40h] [rbp-68h] BYREF
  __int128 v17; // [rsp+60h] [rbp-48h] BYREF
  __int128 v18; // [rsp+70h] [rbp-38h] BYREF
  __int128 v19; // [rsp+80h] [rbp-28h] BYREF

  v16 = a1;
  v8 = 0;
  v9 = 1;
  v10 = 2;
  v11 = 1;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::m_forceOneSettingsConfigsToLocal )
  {
    v9 = 0;
    v8 = 3;
    v11 = 0;
    v10 = 1;
  }
  v12 = *a4;
  v17 = *a5;
  v13 = *a3;
  LOWORD(v16) = v10;
  WORD1(v16) = v11;
  WORD2(v16) = v8;
  v14 = *a2;
  v18 = v12;
  v19 = v13;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    v14,
    (__int64)&v16,
    (__int64)&v19,
    &v18,
    1,
    &v17,
    v9);
  return a1;
}
