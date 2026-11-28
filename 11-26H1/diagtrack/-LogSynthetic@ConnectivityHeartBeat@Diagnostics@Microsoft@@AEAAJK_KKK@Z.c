/*
 * XREFs of ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1801761C4
 * Callers:
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18002AEB8 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801764F8 (--0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this,
        __int64 a2,
        __int64 a3,
        int a4,
        ...)
{
  __int64 v4; // rax
  char v5; // dl
  _QWORD *v6; // rax
  char v7; // dl
  unsigned __int8 *v8; // r9
  unsigned __int8 *i; // r8
  unsigned __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  char v18; // [rsp+40h] [rbp-528h] BYREF
  char v19; // [rsp+41h] [rbp-527h] BYREF
  int v20; // [rsp+48h] [rbp-520h] BYREF
  _DWORD v21[4]; // [rsp+50h] [rbp-518h] BYREF
  __m128i v22; // [rsp+60h] [rbp-508h] BYREF
  __m128i v23; // [rsp+70h] [rbp-4F8h] BYREF
  _DWORD v24[2]; // [rsp+80h] [rbp-4E8h] BYREF
  _QWORD v25[5]; // [rsp+88h] [rbp-4E0h] BYREF
  _BYTE v26[928]; // [rsp+B0h] [rbp-4B8h] BYREF
  _BYTE v27[120]; // [rsp+450h] [rbp-118h] BYREF
  _BYTE v28[80]; // [rsp+4C8h] [rbp-A0h] BYREF
  __m128i v29[3]; // [rsp+518h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+0h]
  va_list va; // [rsp+590h] [rbp+28h] BYREF

  va_start(va, a4);
  v21[0] = a2;
  v23.m128i_i64[0] = a3;
  v20 = a4;
  LOBYTE(a2) = (_DWORD)a2 != 1 ? 0 : 2;
  v22.m128i_i64[0] = (__int64)L"ConnectivityHeartBeat_0";
  v4 = std::_WChar_traits<wchar_t>::length((__int64)L"ConnectivityHeartBeat_0", a2);
  try
  {
    v22.m128i_i64[1] = v4;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v26,
      (__int64)&v22,
      2048LL,
      0x800000000000LL,
      1,
      v5,
      1);
    v22.m128i_i64[0] = (__int64)L"NetworkState";
    v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"NetworkState");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v26, v29, &v22, v21);
    v22.m128i_i64[0] = (__int64)L"LastConnectivityLossTime";
    v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"LastConnectivityLossTime");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v26, v29, &v22, (__int64)&v23);
    v22.m128i_i64[0] = (__int64)L"NoNetworkTime";
    v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"NoNetworkTime");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v26, v29, &v22, &v20);
    v22.m128i_i64[0] = (__int64)L"RestrictedNetworkTime";
    v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"RestrictedNetworkTime");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v26, v29, &v22, (int *)va);
    Microsoft::Diagnostics::CensusTaskData::CensusTaskData((Microsoft::Diagnostics::CensusTaskData *)v24);
    v20 = v24[0];
    v22.m128i_i64[0] = (__int64)L"CensusTaskEnabled";
    v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"CensusTaskEnabled");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v26, v29, &v22, &v20);
    v20 = v24[1];
    v22.m128i_i64[0] = (__int64)L"CensusExitCode";
    v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"CensusExitCode");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v26, v29, &v22, &v20);
    v6 = v25;
    if ( v25[3] > 7uLL )
      v6 = (_QWORD *)v25[0];
    v22.m128i_i64[0] = (__int64)v6;
    v22.m128i_i64[1] = v25[2];
    v23.m128i_i64[0] = (__int64)L"CensusStartTime";
    v23.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"CensusStartTime");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v26,
      (__int128 *)v29[0].m128i_i8,
      &v23,
      (__int128 *)v22.m128i_i8);
    std::wstring::_Tidy_deallocate((__int64)v25);
    v18 = 0;
    v7 = 0;
    v21[0] = 0;
    v8 = (unsigned __int8 *)&v19;
    for ( i = (unsigned __int8 *)&v18; i != v8; ++i )
    {
      v10 = *i;
      if ( v10 >= 2 )
        std::_Xout_of_range("invalid bitset position");
      v21[v10 >> 5] |= 1 << (v10 & 0x1F);
      v7 = v21[0];
    }
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
            v7);
    v12 = v11;
    if ( v11 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)v28);
      Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v27);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v26, v15, v16, v17);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE0,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
                           v13);
  }
  return result;
}
