/*
 * XREFs of ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800F72B4
 * Callers:
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18001E5B0 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049F00 (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800D00BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D01F4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F78DC (--0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAAA8 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this,
        int a2,
        __int64 a3,
        int a4,
        ...)
{
  __int64 v4; // rdx
  unsigned __int8 *v5; // r8
  unsigned __int8 *v6; // r9
  unsigned __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  char v15; // [rsp+40h] [rbp-558h] BYREF
  char v16; // [rsp+41h] [rbp-557h] BYREF
  char v17[8]; // [rsp+48h] [rbp-550h] BYREF
  int v18[4]; // [rsp+50h] [rbp-548h] BYREF
  __int64 v19[2]; // [rsp+60h] [rbp-538h] BYREF
  __int64 v20[2]; // [rsp+70h] [rbp-528h] BYREF
  int v21[2]; // [rsp+80h] [rbp-518h] BYREF
  unsigned __int64 Src; // [rsp+88h] [rbp-510h] BYREF
  __int128 v23; // [rsp+90h] [rbp-508h] BYREF
  _DWORD v24[2]; // [rsp+A0h] [rbp-4F8h] BYREF
  _BYTE v25[16]; // [rsp+A8h] [rbp-4F0h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-4E0h]
  int v27[4]; // [rsp+D0h] [rbp-4C8h] BYREF
  signed __int64 v28[114]; // [rsp+E0h] [rbp-4B8h] BYREF
  _BYTE v29[120]; // [rsp+470h] [rbp-128h] BYREF
  _BYTE v30[80]; // [rsp+4E8h] [rbp-B0h] BYREF
  int v31[4]; // [rsp+538h] [rbp-60h] BYREF
  int v32; // [rsp+550h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+0h]
  va_list va; // [rsp+5C0h] [rbp+28h] BYREF

  va_start(va, a4);
  try
  {
    LODWORD(Src) = a2;
    *(_QWORD *)v21 = a3;
    *(_DWORD *)v17 = a4;
    v20[0] = (__int64)L"ConnectivityHeartBeat_0";
    v20[1] = 23LL;
    *(_OWORD *)v19 = *(_OWORD *)v20;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v27,
      (__int128 *)v19,
      2048LL,
      0x800000000000LL,
      1,
      a2 != 1 ? 0 : 2,
      1);
    v19[0] = (__int64)L"NetworkState";
    v19[1] = 12LL;
    v20[0] = (__int64)L"NetworkState";
    v20[1] = 12LL;
    *(_OWORD *)v18 = *(_OWORD *)v31;
    JsonBuilder::AddValue(v28, &v23, 0, (__int64)v18, (char **)v20, 0xF6u, 4u, (char *)&Src);
    Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( Src && v32 )
    {
      *(_OWORD *)v18 = *(_OWORD *)v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v27,
        &v23,
        (__int64)v31,
        (__m128i *)v18,
        &Src);
    }
    v19[0] = (__int64)L"LastConnectivityLossTime";
    v19[1] = 24LL;
    *(_OWORD *)v18 = *(_OWORD *)v19;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v27,
      (__int64)v31,
      (__m128i *)v18,
      v21);
    v20[0] = (__int64)L"NoNetworkTime";
    v20[1] = 13LL;
    v19[0] = (__int64)L"NoNetworkTime";
    v19[1] = 13LL;
    *(_OWORD *)v18 = *(_OWORD *)v31;
    JsonBuilder::AddValue(v28, &v23, 0, (__int64)v18, (char **)v19, 0xF6u, 4u, v17);
    *(_QWORD *)v21 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v21 && v32 )
    {
      *(_OWORD *)v18 = *(_OWORD *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v27,
        &v23,
        (__int64)v31,
        (__m128i *)v18,
        v21);
    }
    v20[0] = (__int64)L"RestrictedNetworkTime";
    v20[1] = 21LL;
    v19[0] = (__int64)L"RestrictedNetworkTime";
    v19[1] = 21LL;
    *(_OWORD *)v18 = *(_OWORD *)v31;
    JsonBuilder::AddValue(v28, &v23, 0, (__int64)v18, (char **)v19, 0xF6u, 4u, va);
    *(_QWORD *)v21 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v21 && v32 )
    {
      *(_OWORD *)v18 = *(_OWORD *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v27,
        &v23,
        (__int64)v31,
        (__m128i *)v18,
        v21);
    }
    Microsoft::Diagnostics::CensusTaskData::CensusTaskData((Microsoft::Diagnostics::CensusTaskData *)v24);
    *(_DWORD *)v17 = v24[0];
    v20[0] = (__int64)L"CensusTaskEnabled";
    v20[1] = 17LL;
    v19[0] = (__int64)L"CensusTaskEnabled";
    v19[1] = 17LL;
    *(_OWORD *)v18 = *(_OWORD *)v31;
    JsonBuilder::AddValue(v28, &v23, 0, (__int64)v18, (char **)v19, 0xF6u, 4u, v17);
    *(_QWORD *)v21 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v21 && v32 )
    {
      *(_OWORD *)v18 = *(_OWORD *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v27,
        &v23,
        (__int64)v31,
        (__m128i *)v18,
        v21);
    }
    *(_DWORD *)v17 = v24[1];
    v20[0] = (__int64)L"CensusExitCode";
    v20[1] = 14LL;
    v19[0] = (__int64)L"CensusExitCode";
    v19[1] = 14LL;
    *(_OWORD *)v18 = *(_OWORD *)v31;
    JsonBuilder::AddValue(v28, &v23, 0, (__int64)v18, (char **)v19, 0xF6u, 4u, v17);
    *(_QWORD *)v21 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v21 && v32 )
    {
      *(_OWORD *)v18 = *(_OWORD *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v27,
        &v23,
        (__int64)v31,
        (__m128i *)v18,
        v21);
    }
    v20[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v25);
    v20[1] = v26;
    v19[0] = (__int64)L"CensusStartTime";
    v19[1] = 15LL;
    *(_OWORD *)v18 = *(_OWORD *)v19;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v27,
      (__int64)v31,
      (__m128i *)v18,
      (__int128 *)v20);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    v15 = 0;
    v4 = 0LL;
    LODWORD(Src) = 0;
    v5 = (unsigned __int8 *)&v15;
    v6 = (unsigned __int8 *)&v16;
    while ( v5 != v6 )
    {
      v7 = *v5;
      if ( v7 >= 2 )
        std::bitset<11>::_Xran(v7, v4, v5);
      *((_DWORD *)&Src + (v7 >> 5)) |= 1 << (v7 & 0x1F);
      ++v5;
      v4 = (unsigned int)Src;
    }
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v27);
    v9 = v8;
    if ( v8 >= 0 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
      Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v29);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v27, v12, v13, v14);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v27);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE0,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
                           v10);
  }
  return result;
}
