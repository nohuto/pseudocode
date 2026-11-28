/*
 * XREFs of ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1800C672C
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180111978 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1801E45A8 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802F65D4 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18003CC4C (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x18011FC80 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties(
        struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *a1,
        struct _GUID *a2)
{
  char v3; // [rsp+38h] [rbp-C8h]
  __int64 v4; // [rsp+38h] [rbp-C8h]
  __int64 v5; // [rsp+38h] [rbp-C8h]
  __int64 v6; // [rsp+38h] [rbp-C8h]
  _QWORD v7[2]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v8[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v9; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v10; // [rsp+70h] [rbp-90h] BYREF
  __int128 v11; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[224]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v13[224]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v14[224]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v15[224]; // [rsp+330h] [rbp+230h] BYREF

  *(struct _GUID *)((char *)a1 + 24) = *a2;
  v8[0] = 0;
  v9 = *(_OWORD *)&off_180393F00;
  v10 = *(_OWORD *)&off_180393F10;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v10, &v9, v8);
  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v7, v8[0]) == 1 )
    *((_DWORD *)a1 + 10) = 2;
  v9 = 0uLL;
  v10 = *(_OWORD *)&off_180392858;
  v11 = *(_OWORD *)&off_180392408;
  LODWORD(v7[0]) = 1;
  WORD2(v7[0]) = 3;
  v3 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (unsigned int)v15,
    300,
    (unsigned int)v7,
    (unsigned int)&v11,
    (__int64)&v10,
    0,
    (__int64)&v9,
    v3,
    v7[0]);
  *((_DWORD *)a1 + 17) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v15);
  v9 = 0uLL;
  v11 = *(_OWORD *)&off_180392868;
  v10 = *(_OWORD *)&off_180392408;
  LODWORD(v7[0]) = 1;
  WORD2(v7[0]) = 3;
  LOBYTE(v4) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (unsigned int)v14,
    4,
    (unsigned int)v7,
    (unsigned int)&v10,
    (__int64)&v11,
    0,
    (__int64)&v9,
    v4,
    v7[0]);
  *((_DWORD *)a1 + 13) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v14);
  v9 = 0uLL;
  v11 = *(_OWORD *)&off_180392848;
  v10 = *(_OWORD *)&off_180392408;
  LODWORD(v7[0]) = 1;
  WORD2(v7[0]) = 3;
  LOBYTE(v5) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (unsigned int)v13,
    6,
    (unsigned int)v7,
    (unsigned int)&v10,
    (__int64)&v11,
    0,
    (__int64)&v9,
    v5,
    v7[0]);
  *((_DWORD *)a1 + 14) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v13);
  v9 = 0uLL;
  v11 = *(_OWORD *)&off_180392838;
  v10 = *(_OWORD *)&off_180392408;
  LODWORD(v7[0]) = 1;
  WORD2(v7[0]) = 3;
  LOBYTE(v6) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (unsigned int)v12,
    64,
    (unsigned int)v7,
    (unsigned int)&v10,
    (__int64)&v11,
    0,
    (__int64)&v9,
    v6,
    v7[0]);
  *((_DWORD *)a1 + 12) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v12);
  *((_DWORD *)a1 + 15) = 32;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v12);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v13);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v14);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v15);
}
