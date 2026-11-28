/*
 * XREFs of ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1802DC7A4
 * Callers:
 *     ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180125BC8 (-OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x180144E44 (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z.c)
 *     ?ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019F664 (-ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x1802DB290 (-ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x1802DB428 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800DBF14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DCF30 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18016E5EC (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::ThrottleSlot(__int64 a1, unsigned __int8 a2)
{
  int v2; // ebx
  __int64 v4; // rdi
  unsigned int v5; // ebx
  _DWORD *v7; // rax
  int v8; // eax
  int v9; // eax
  char v10[8]; // [rsp+40h] [rbp-508h] BYREF
  __int64 v11; // [rsp+48h] [rbp-500h] BYREF
  __m128i v12; // [rsp+50h] [rbp-4F8h] BYREF
  __m128i v13; // [rsp+60h] [rbp-4E8h] BYREF
  std::_Ref_count_base *v14[2]; // [rsp+70h] [rbp-4D8h] BYREF
  _BYTE v15[1128]; // [rsp+80h] [rbp-4C8h] BYREF
  __m128i v16[3]; // [rsp+4E8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  v2 = a2;
  *(_OWORD *)v14 = 0LL;
  v4 = a1 + 8;
  v11 = *(_QWORD *)(a1 + 24);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, a1 + 8, &v11, v14, 0) )
  {
    LODWORD(v11) = 16843009;
    WORD2(v11) = 1;
    BYTE6(v11) = 1;
    HIBYTE(v11) = (_BYTE)v2 == 2;
    LODWORD(v11) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v11);
    v13.m128i_i64[0] = (__int64)L"TraceSlot_TraceThrottled_0";
    v13.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceSlot_TraceThrottled_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v15,
      (__int64)&v13,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v13.m128i_i64[0] = (__int64)L"ScenarioId";
    v13.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v15, v16, &v13, (char *)v4);
    v13.m128i_i64[0] = *(_QWORD *)(a1 + 24);
    v12.m128i_i64[0] = (__int64)L"Hash";
    v12.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Hash");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v15, v16, &v12, (__int64)&v13);
    v12.m128i_i64[0] = (__int64)L"ErrorCode";
    v12.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v15, (__int64)v16, &v12, (char *)&v11);
    v10[0] = *(_BYTE *)(a1 + 360);
    v12.m128i_i64[0] = (__int64)L"Type";
    v12.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Type");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
      (__int64)v15,
      (__int128 *)v16[0].m128i_i8,
      &v12,
      v10);
    v10[0] = v2;
    v12.m128i_i64[0] = (__int64)L"TraceSlotThrottleReason";
    v12.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceSlotThrottleReason");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
      (__int64)v15,
      (__int128 *)v16[0].m128i_i8,
      &v12,
      v10);
    v12 = 0LL;
    v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v11,
           (__int64)&v12);
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
           *v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3AD,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v8);
    *(_DWORD *)(v4 + 56) |= v2;
    *(_BYTE *)(v4 + 53) = 1;
    v9 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
           (Microsoft::Diagnostics::RunningTraceInfo *)v4,
           (unsigned __int8 **)v14);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB2,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v9);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v15);
    if ( v14[1] )
      std::_Ref_count_base::_Decref(v14[1]);
    return 0LL;
  }
  else
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x395,
           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
           (const char *)0x139F);
    if ( v14[1] )
      std::_Ref_count_base::_Decref(v14[1]);
    return v5;
  }
}
