/*
 * XREFs of ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1802E1180
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StopSlotTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        struct _GUID *a2,
        struct _GUID *a3,
        const unsigned __int64 *a4)
{
  __int64 result; // rax
  _DWORD *v9; // rax
  int v10; // eax
  const char *v11; // r9
  int v12; // [rsp+40h] [rbp-508h] BYREF
  char v13; // [rsp+44h] [rbp-504h]
  __int16 v14; // [rsp+45h] [rbp-503h]
  char v15; // [rsp+47h] [rbp-501h]
  __m128i v16; // [rsp+50h] [rbp-4F8h] BYREF
  __int128 v17; // [rsp+60h] [rbp-4E8h] BYREF
  _BYTE v18[1128]; // [rsp+70h] [rbp-4D8h] BYREF
  __m128i v19[3]; // [rsp+4D8h] [rbp-70h] BYREF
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
        v17 = *(_OWORD *)((char *)this + 8);
        v12 = 65537;
        v14 = 0;
        v15 = 0;
        v13 = 0;
        v12 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, __int64))(*(_QWORD *)this + 184LL))(
                this,
                65537LL);
        v16.m128i_i64[0] = (__int64)L"AlternativeSlot_AlternativeTraceStopped_0";
        v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"AlternativeSlot_AlternativeTraceStopped_0");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v18,
          (__int64)&v16,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v16.m128i_i64[0] = (__int64)L"ScenarioId";
        v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v16, (char *)a2);
        v16.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
        v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioInstanceId");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v16, (char *)a3);
        v16.m128i_i64[0] = (__int64)L"Hash";
        v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Hash");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v18, v19, &v16, (__int64)a4);
        v16.m128i_i64[0] = (__int64)L"ErrorCode";
        v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v18, (__int64)v19, &v16, (char *)&v12);
        v16.m128i_i64[0] = (__int64)L"TraceOwnedBy";
        v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceOwnedBy");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v16, (char *)&v17);
        v16.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
        v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceOwnedByInstanceId");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v16, (char *)this + 1360);
        v17 = 0LL;
        v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
               &v12,
               (__int64)&v17);
        v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
                *v9);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x128,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
        result = 0LL;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x131,
                               (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                               v11);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)0x87C5100DLL);
      return 2277838861LL;
    }
  }
  return result;
}
