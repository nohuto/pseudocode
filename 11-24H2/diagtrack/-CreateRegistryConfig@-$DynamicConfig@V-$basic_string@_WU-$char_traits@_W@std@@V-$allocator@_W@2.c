/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18021502C
 * Callers:
 *     ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E9118 (--0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EACD0 (--0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180227C60 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x18015726C (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int128 *a4)
{
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  _QWORD v11[2]; // [rsp+58h] [rbp-11h] BYREF
  __int128 v12; // [rsp+68h] [rbp-1h] BYREF
  __int128 v13; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v14[32]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+C8h] [rbp+5Fh] BYREF

  v15 = a1;
  v7 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v14, a2);
  v8 = *a4;
  v9 = *a3;
  LODWORD(v15) = 1;
  WORD2(v15) = 3;
  v11[0] = 0LL;
  v11[1] = 0LL;
  v12 = v8;
  v13 = v9;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v7,
    (__int64)&v15,
    &v13,
    &v12,
    1,
    v11,
    0);
  return a1;
}
