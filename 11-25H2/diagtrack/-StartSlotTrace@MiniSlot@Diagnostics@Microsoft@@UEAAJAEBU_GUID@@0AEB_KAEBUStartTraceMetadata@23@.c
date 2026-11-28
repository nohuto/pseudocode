/*
 * XREFs of ?StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800D5860
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF548 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800D5B64 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StartSlotTrace(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  int started; // eax
  const char *v7; // r9
  unsigned int v8; // ebx
  int v9; // eax
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  __int64 result; // rax
  __m128i v14; // [rsp+40h] [rbp-4F8h] BYREF
  char v15[16]; // [rsp+50h] [rbp-4E8h] BYREF
  __m128i v16; // [rsp+60h] [rbp-4D8h] BYREF
  int v17[282]; // [rsp+70h] [rbp-4C8h] BYREF
  _OWORD v18[3]; // [rsp+4D8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]

  try
  {
    started = Microsoft::Diagnostics::MiniSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v8 = started;
    *(_DWORD *)v15 = started;
    if ( started >= 0 )
    {
      v16.m128i_i64[0] = (__int64)L"MiniSlot_MiniSlotStarted_0";
      v16.m128i_i64[1] = 26LL;
      v14 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v17,
        (__int128 *)v14.m128i_i8,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v16.m128i_i64[0] = (__int64)L"ScenarioId";
      v16.m128i_i64[1] = 10LL;
      v14 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v17, (__int64)v18, &v14, (char *)this + 8);
      v16.m128i_i64[0] = *((_QWORD *)this + 3);
      v14.m128i_i64[0] = (__int64)L"Hash";
      v14.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v17, (__int64)v18, &v14, &v16);
      v14 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
        v15,
        (unsigned __int64)&v14);
      v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v17);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x34,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v9);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
      return v8;
    }
    v10 = (unsigned int)(started + 2147024726);
    if ( (unsigned int)v10 > 0x3E || (v11 = 0x4000000000002001LL, !_bittest64(&v11, v10)) )
    {
      if ( v8 != -2147024891 )
      {
        v14.m128i_i64[0] = (__int64)L"MiniSlot_FailedToStartMiniSlot_0";
        v14.m128i_i64[1] = 32LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v17,
          (__int128 *)v14.m128i_i8,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v14.m128i_i64[0] = (__int64)L"ScenarioId";
        v14.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
          (__int64)v17,
          (__int64)v18,
          &v14,
          (char *)this + 8);
        v14.m128i_i64[0] = (__int64)L"ErrorCode";
        v14.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v17, v18, &v14, v15);
        v14.m128i_i64[0] = (__int64)L"Hash";
        v14.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v17, (__int64)v18, &v14, a4);
        v14 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v16,
          (unsigned __int64)&v14);
        v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v17);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v12);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
        return *(unsigned int *)v15;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x53,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v7);
  }
  return result;
}
