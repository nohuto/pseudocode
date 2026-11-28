/*
 * XREFs of ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1802B2970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF568 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StopSlotTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        struct _GUID *a2,
        struct _GUID *a3,
        unsigned __int64 *a4)
{
  __int64 result; // rax
  unsigned int *v9; // rax
  int v10; // eax
  const char *v11; // r9
  __m128i v12; // [rsp+40h] [rbp-508h] BYREF
  int v13; // [rsp+50h] [rbp-4F8h] BYREF
  char v14; // [rsp+54h] [rbp-4F4h]
  __int16 v15; // [rsp+55h] [rbp-4F3h]
  char v16; // [rsp+57h] [rbp-4F1h]
  __m128i v17; // [rsp+60h] [rbp-4E8h] BYREF
  int v18[282]; // [rsp+70h] [rbp-4D8h] BYREF
  _OWORD v19[3]; // [rsp+4D8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  result = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !result )
    result = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( result )
  {
    if ( !*a4 || *((_QWORD *)this + 3) == *a4 )
    {
      try
      {
        v17 = *(__m128i *)((char *)this + 8);
        v13 = 65537;
        v15 = 0;
        v16 = 0;
        v14 = 0;
        v13 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, __int64))(*(_QWORD *)this + 184LL))(
                this,
                65537LL);
        v12.m128i_i64[0] = (__int64)L"AlternativeSlot_AlternativeTraceStopped_0";
        v12.m128i_i64[1] = 41LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v18,
          (__int128 *)v12.m128i_i8,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v12.m128i_i64[0] = (__int64)L"ScenarioId";
        v12.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, (__int64)v19, &v12, (char *)a2);
        v12.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
        v12.m128i_i64[1] = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, (__int64)v19, &v12, (char *)a3);
        v12.m128i_i64[0] = (__int64)L"Hash";
        v12.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v18, (__int64)v19, &v12, a4);
        v12.m128i_i64[0] = (__int64)L"ErrorCode";
        v12.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v18, v19, &v12, (char *)&v13);
        v12.m128i_i64[0] = (__int64)L"TraceOwnedBy";
        v12.m128i_i64[1] = 12LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, (__int64)v19, &v12, v17.m128i_i8);
        v12.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
        v12.m128i_i64[1] = 22LL;
        v17 = v12;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
          (__int64)v18,
          (__int64)v19,
          &v17,
          (char *)this + 1168);
        v17 = 0LL;
        v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
               &v13,
               (unsigned __int64)&v17);
        v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v18,
                *v9);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x129,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
        result = 0LL;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x132,
                               (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                               v11);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)0x87C5100DLL);
      return 2277838861LL;
    }
  }
  return result;
}
