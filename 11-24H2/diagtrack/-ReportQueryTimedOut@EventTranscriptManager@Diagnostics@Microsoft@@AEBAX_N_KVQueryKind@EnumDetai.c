/*
 * XREFs of ?ReportQueryTimedOut@EventTranscriptManager@Diagnostics@Microsoft@@AEBAX_N_KVQueryKind@EnumDetails@23@0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x18030BF0C
 * Callers:
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180301DB0 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800CF638 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x1800D031C (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::EventTranscriptManager::ReportQueryTimedOut(
        _DWORD a1,
        char a2,
        __int64 a3,
        __int16 a4,
        char a5,
        __int64 a6,
        ...)
{
  __int64 v7; // rdi
  unsigned int *v8; // rax
  int v9; // eax
  __m128i v10; // [rsp+40h] [rbp-C0h] BYREF
  char v11[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h] BYREF
  int v13[282]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v14[3]; // [rsp+4C8h] [rbp+3C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]
  __int64 v16; // [rsp+550h] [rbp+450h] BYREF
  va_list va; // [rsp+550h] [rbp+450h]
  va_list va1; // [rsp+558h] [rbp+458h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v16 = va_arg(va1, _QWORD);
  v11[0] = a2;
  v12 = a3;
  v7 = a6;
  v10.m128i_i64[0] = (__int64)L"EventTranscriptQueryTimedOut_0";
  v10.m128i_i64[1] = 30LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v13,
    (__int128 *)v10.m128i_i8,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v10.m128i_i64[0] = (__int64)L"Succeeded";
  v10.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v13, v14, &v10, v11);
  v10.m128i_i64[0] = (__int64)L"ElapsedMillis";
  v10.m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v13, (__int64)v14, &v10, &v12);
  *(_WORD *)v11 = a4;
  v10.m128i_i64[0] = (__int64)L"QueryKind";
  v10.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((__int64)v13, (__int64)v14, &v10, v11);
  v10.m128i_i64[0] = (__int64)L"HadSid";
  v10.m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v13, v14, &v10, &a5);
  v12 = *(_QWORD *)(v7 + 8);
  v10.m128i_i64[0] = (__int64)L"SearchCriteriaLength";
  v10.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v13, (__int64)v14, &v10, &v12);
  v10.m128i_i64[0] = (__int64)L"NumTags";
  v10.m128i_i64[1] = 7LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v13, v14, &v10, va);
  v10.m128i_i64[0] = (__int64)L"CoreDataOnly";
  v10.m128i_i64[1] = 12LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v13, v14, &v10, va1);
  v10 = 0LL;
  v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v11,
         (unsigned __int64)&v10);
  v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)v13,
         *v8);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE5B,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v9);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
}
