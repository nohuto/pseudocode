/*
 * XREFs of ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x1802B2C5C
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1802B23A0 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18004918C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF568 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800D7150 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18012AF08 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1_::operator() @ 0x1802B0C40 (_Microsoft--Diagnostics--AlternativeSlot--TryPreemptTrace_--_3_--_lambda_1_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  bool v12; // cf
  char v13; // al
  int v14; // eax
  unsigned int v15; // esi
  unsigned int *v16; // rax
  int v17; // eax
  char v18[16]; // [rsp+30h] [rbp-558h] BYREF
  __m128i v19; // [rsp+40h] [rbp-548h] BYREF
  __m128i v20; // [rsp+50h] [rbp-538h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+60h] [rbp-528h] BYREF
  _QWORD v22[3]; // [rsp+70h] [rbp-518h] BYREF
  char v23; // [rsp+88h] [rbp-500h]
  __m128i v24; // [rsp+90h] [rbp-4F8h] BYREF
  int v25[282]; // [rsp+A0h] [rbp-4E8h] BYREF
  __int128 v26[3]; // [rsp+508h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+0h]

  *(_OWORD *)v21 = 0LL;
  v19.m128i_i64[0] = *((_QWORD *)a1 + 3);
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)a1, (__int64)(a1 + 8), &v19, v21, 0) )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x22D,
           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
           (const char *)0x139F);
    if ( v21[1] )
      std::_Ref_count_base::_Decref(v21[1]);
    return v8;
  }
  v22[0] = a2;
  v22[1] = a3;
  v22[2] = a1;
  v23 = 1;
  v10 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)a1 + 40LL))(a1) )
    v10 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)a1 + 152LL))(a1);
  v11 = v21[0];
  if ( *((_BYTE *)v21[0] + 6) != 1 )
  {
    v12 = *((_BYTE *)v21[0] + 6) < a4;
    goto LABEL_11;
  }
  v12 = *((_BYTE *)v21[0] + 6) < a4;
  if ( *((_BYTE *)v21[0] + 6) != a4 )
  {
LABEL_11:
    v13 = v12;
    goto LABEL_12;
  }
  v13 = 1;
LABEL_12:
  if ( v10 || v13 )
  {
    v24 = *(__m128i *)(a1 + 8);
    *(__int32 *)((char *)v19.m128i_i32 + 1) = 16777473;
    *(__int16 *)((char *)&v19.m128i_i16[2] + 1) = 0;
    v19.m128i_i8[7] = 0;
    v19.m128i_i8[0] = 0;
    v14 = (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)a1 + 184LL))(a1, v19.m128i_i64[0]);
    v15 = v14;
    if ( v14 >= 0 )
    {
      v23 = 0;
      v19.m128i_i64[0] = (__int64)L"AlternativeTracePreempted_0";
      v19.m128i_i64[1] = 27LL;
      v20 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v25,
        (__int64)&v20,
        0x1000000LL,
        0x400000000000LL,
        0,
        0);
      v19.m128i_i64[0] = (__int64)L"ScenarioId";
      v19.m128i_i64[1] = 10LL;
      v20 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v25, (__int64)v26, &v20, a2);
      v19.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v19.m128i_i64[1] = 18LL;
      v20 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v25, (__int64)v26, &v20, a3);
      v18[0] = a4;
      v19.m128i_i64[0] = (__int64)L"TracePriority";
      v19.m128i_i64[1] = 13LL;
      v20 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v25, v26, &v20, v18);
      v19.m128i_i64[0] = (__int64)L"TraceOwnedBy";
      v19.m128i_i64[1] = 12LL;
      v20 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v25, (__int64)v26, &v20, v24.m128i_i8);
      v19.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
      v19.m128i_i64[1] = 22LL;
      v24 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v25, (__int64)v26, &v24, a1 + 1168);
      v19.m128i_i64[0] = *((_QWORD *)a1 + 3);
      v20.m128i_i64[0] = (__int64)L"TraceOwnedHash";
      v20.m128i_i64[1] = 14LL;
      v24 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v25, (__int64)v26, &v24, &v19);
      v18[0] = *((_BYTE *)v11 + 6);
      v20.m128i_i64[0] = (__int64)L"TraceOwnedPriority";
      v20.m128i_i64[1] = 18LL;
      v24 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v25, v26, &v24, v18);
      v24 = 0LL;
      v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v19,
              (unsigned __int64)&v24);
      v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v25,
              *v16);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x262,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v17);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
      if ( v21[1] )
        std::_Ref_count_base::_Decref(v21[1]);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x251,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)(unsigned int)v14);
      v23 = 0;
      Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1_::operator()((__int64)v22);
      if ( v21[1] )
        std::_Ref_count_base::_Decref(v21[1]);
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x268,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)0x87C51002LL);
    v23 = 0;
    Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_3_::_lambda_1_::operator()((__int64)v22);
    if ( v21[1] )
      std::_Ref_count_base::_Decref(v21[1]);
    return 2277838850LL;
  }
}
