/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA?AV123@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18025E1A0
 * Callers:
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026B9A8 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180276FFC (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x18025D7CC (--0-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V-$array@VDynamicConfigInitOrder.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::CreateRegistryConfig(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4)
{
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  int v8; // [rsp+30h] [rbp-19h]
  _QWORD v9[2]; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v10; // [rsp+68h] [rbp+1Fh] BYREF
  __int128 v11; // [rsp+78h] [rbp+2Fh] BYREF
  __int128 v12; // [rsp+88h] [rbp+3Fh] BYREF
  __int64 v13; // [rsp+A8h] [rbp+5Fh] BYREF

  v13 = a1;
  v5 = *a3;
  v10 = *a4;
  v6 = *a2;
  v9[0] = 0LL;
  v9[1] = 0LL;
  v11 = v5;
  WORD2(v13) = 3;
  LODWORD(v13) = 1;
  v12 = v6;
  Microsoft::Diagnostics::DynamicConfig<_GUID>::DynamicConfig<_GUID>(
    a1,
    (__int64)&v12,
    (__int64)&v13,
    (__int64)&v11,
    &v10,
    v8,
    v9);
  return a1;
}
