/*
 * XREFs of ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@11_N2@Z @ 0x18021468C
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030CB9C (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x18015662C (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int128 *a4,
        __int128 *a5)
{
  __int16 v8; // si
  __int16 v9; // di
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int64 v13; // [rsp+40h] [rbp-61h] BYREF
  __int128 v14; // [rsp+60h] [rbp-41h] BYREF
  __int128 v15; // [rsp+70h] [rbp-31h] BYREF
  __int128 v16; // [rsp+80h] [rbp-21h] BYREF
  _BYTE v17[80]; // [rsp+90h] [rbp-11h] BYREF

  v13 = a1;
  v8 = 0;
  v9 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal )
  {
    v8 = 3;
    v9 = 0;
  }
  v10 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v17, a2);
  v15 = *a4;
  WORD1(v13) = v9;
  WORD2(v13) = v8;
  v11 = *a5;
  LOWORD(v13) = 1;
  v14 = v11;
  v16 = *a3;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v10,
    (__int64)&v13,
    &v16,
    &v15,
    0,
    &v14,
    0);
  return a1;
}
