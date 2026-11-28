/*
 * XREFs of ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x1802E1428
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1801DFBE0 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800DBF14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18011164C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18016E5EC (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1_::operator() @ 0x1802E0638 (_Microsoft--Diagnostics--AlternativeSlot--TryPreemptTrace_--_3_--_lambda_1_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace(
        char *a1,
        char *a2,
        char *a3,
        unsigned __int8 a4)
{
  unsigned int v8; // ebx
  char v10; // si
  std::_Ref_count_base *v11; // r14
  bool v12; // al
  int v13; // eax
  unsigned int v14; // esi
  _DWORD *v15; // rax
  int v16; // eax
  char v17[16]; // [rsp+30h] [rbp-548h] BYREF
  __m128i v18; // [rsp+40h] [rbp-538h] BYREF
  std::_Ref_count_base *v19[2]; // [rsp+50h] [rbp-528h] BYREF
  _QWORD v20[3]; // [rsp+60h] [rbp-518h] BYREF
  char v21; // [rsp+78h] [rbp-500h]
  __m128i v22; // [rsp+80h] [rbp-4F8h] BYREF
  _BYTE v23[1128]; // [rsp+90h] [rbp-4E8h] BYREF
  __m128i v24[3]; // [rsp+4F8h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+0h]

  *(_OWORD *)v19 = 0LL;
  v18.m128i_i64[0] = *((_QWORD *)a1 + 3);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)a1, (__int64)(a1 + 8), &v18, v19, 0) )
  {
    v20[0] = a2;
    v20[1] = a3;
    v20[2] = a1;
    v21 = 1;
    v10 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)a1 + 40LL))(a1) )
      v10 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)a1 + 152LL))(a1);
    v11 = v19[0];
    v12 = *((_BYTE *)v19[0] + 6) == 1 && a4 == 1 || *((_BYTE *)v19[0] + 6) < a4;
    if ( v10 || v12 )
    {
      v22 = *(__m128i *)(a1 + 8);
      *(__int32 *)((char *)v18.m128i_i32 + 1) = 16777473;
      *(__int16 *)((char *)&v18.m128i_i16[2] + 1) = 0;
      v18.m128i_i8[7] = 0;
      v18.m128i_i8[0] = 0;
      v13 = (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)a1 + 184LL))(a1, v18.m128i_i64[0]);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v21 = 0;
        v18.m128i_i64[0] = (__int64)L"AlternativeTracePreempted_0";
        v18.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"AlternativeTracePreempted_0");
        Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v23,
          (__int128 *)v18.m128i_i8,
          0x1000000LL,
          0x400000000000LL,
          0,
          0);
        v18.m128i_i64[0] = (__int64)L"ScenarioId";
        v18.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v23, v24, &v18, a2);
        v18.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
        v18.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioInstanceId");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v23, v24, &v18, a3);
        v17[0] = a4;
        v18.m128i_i64[0] = (__int64)L"TracePriority";
        v18.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TracePriority");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (__int64)v23,
          (__int128 *)v24[0].m128i_i8,
          &v18,
          v17);
        v18.m128i_i64[0] = (__int64)L"TraceOwnedBy";
        v18.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceOwnedBy");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v23, v24, &v18, v22.m128i_i8);
        v18.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
        v18.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceOwnedByInstanceId");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v23, v24, &v18, a1 + 1360);
        v18.m128i_i64[0] = *((_QWORD *)a1 + 3);
        v22.m128i_i64[0] = (__int64)L"TraceOwnedHash";
        v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceOwnedHash");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v23, v24, &v22, (__int64)&v18);
        v17[0] = *((_BYTE *)v11 + 6);
        v22.m128i_i64[0] = (__int64)L"TraceOwnedPriority";
        v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceOwnedPriority");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (__int64)v23,
          (__int128 *)v24[0].m128i_i8,
          &v22,
          v17);
        v22 = 0LL;
        v15 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v18,
                (__int64)&v22);
        v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
                *v15);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x261,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
        if ( v19[1] )
          std::_Ref_count_base::_Decref(v19[1]);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x250,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v13);
        v21 = 0;
        Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1_::operator()((__int64)v20);
        if ( v19[1] )
          std::_Ref_count_base::_Decref(v19[1]);
        return v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x267,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)0x87C51002LL);
      v21 = 0;
      Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1_::operator()((__int64)v20);
      if ( v19[1] )
        std::_Ref_count_base::_Decref(v19[1]);
      return 2277838850LL;
    }
  }
  else
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x22C,
           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
           (const char *)0x139F);
    if ( v19[1] )
      std::_Ref_count_base::_Decref(v19[1]);
    return v8;
  }
}
