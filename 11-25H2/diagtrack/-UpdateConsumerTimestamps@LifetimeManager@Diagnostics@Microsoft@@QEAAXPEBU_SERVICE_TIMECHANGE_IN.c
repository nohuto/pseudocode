/*
 * XREFs of ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x1801F7344
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18001EE10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z @ 0x180004718 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x1800262CC (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002654C (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x18017FF90 (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x1801ECA0C (-CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::LifetimeManager::UpdateConsumerTimestamps(
        LARGE_INTEGER *this,
        const struct _SERVICE_TIMECHANGE_INFO *a2)
{
  LONGLONG v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v9; // r9
  __int64 v10; // rax
  int v11; // eax
  struct _Mtx_internal_imp_t *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int *v16; // rax
  int v17; // eax
  __int64 QuadPart; // [rsp+40h] [rbp-C0h] BYREF
  _Mtx_t v19; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v20[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v21; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v22[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v23; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+90h] [rbp-70h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp-68h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v27; // [rsp+B0h] [rbp-50h] BYREF
  int v28; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v29; // [rsp+C8h] [rbp-38h] BYREF
  std::_Ref_count_base *v30; // [rsp+D0h] [rbp-30h]
  int v31[282]; // [rsp+E0h] [rbp-20h] BYREF
  int v32[14]; // [rsp+548h] [rbp+448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+4B8h]

  if ( a2 )
  {
    v4 = a2->liOldTime.QuadPart - a2->liNewTime.QuadPart;
    if ( v4 < 0 )
      v4 = a2->liNewTime.QuadPart - a2->liOldTime.QuadPart;
    if ( (unsigned __int64)v4 > 0x218711A000LL )
    {
      v20[0] = 0;
      v21 = *(__m128i *)&off_1803995F0;
      v23 = *(__m128i *)&off_180399B80;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v23.m128i_i8, &v21, v20);
      if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&QuadPart, v20[0]) == 2 )
      {
        PerformanceCount.QuadPart = 0LL;
        SystemTimeAsFileTime = 0LL;
        QueryPerformanceCounter(&PerformanceCount);
        GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
        v19 = (_Mtx_t)&this[209];
        std::_Mutex_base::lock((std::_Mutex_base *)&this[209]);
        this[214] = PerformanceCount;
        this[215] = (LARGE_INTEGER)SystemTimeAsFileTime;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180472FB0, 0LL, 0LL) )
        {
          TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v5,
                              v6,
                              v7);
          LOWORD(QuadPart) = 1;
          Microsoft::Diagnostics::TriggerListener::GetConsumer((__int64)TriggerListener, &v29, 1LL, v9);
          if ( v29 )
          {
            v10 = *v29;
            v22[0] = this[199].QuadPart;
            v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *, LARGE_INTEGER *, LARGE_INTEGER *))(v10 + 48))(
                    v29,
                    v22,
                    this + 214,
                    this + 215);
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x8A1,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                (const char *)(unsigned int)v11);
          }
          if ( v30 )
            std::_Ref_count_base::_Decref(v30);
        }
        _Mtx_unlock(v19);
        QuadPart = 0LL;
        Microsoft::Diagnostics::Utils::Time::CalculateBaseTimestampFromCurrentTime(
          10000000.0 / (double)(int)this[199].QuadPart,
          &QuadPart);
        v12 = (struct _Mtx_internal_imp_t *)QuadPart;
        if ( (unsigned int)dword_1804643B0 > 3 && tlgKeywordOn((__int64)&dword_1804643B0, 1024LL) )
        {
          QuadPart = (__int64)v12;
          v19 = v12;
          QuadPart = a2->liNewTime.QuadPart;
          v22[0] = QuadPart;
          QuadPart = a2->liOldTime.QuadPart;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v13,
            (__int64)&unk_1803F798C,
            v14,
            v15,
            (__int64)&QuadPart,
            (__int64)v22,
            (__int64)&v19);
        }
        *(_QWORD *)&v26 = L"LifetimeManager_ConsumerBaseTimestampChange_0";
        *((_QWORD *)&v26 + 1) = 45LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v31,
          &v26,
          0x1000000LL,
          0x800000000000LL,
          1,
          0,
          0);
        QuadPart = a2->liOldTime.QuadPart;
        v19 = (_Mtx_t)QuadPart;
        v27.m128i_i64[0] = (__int64)L"OldSystemTime";
        v27.m128i_i64[1] = 13LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
          (__int64)v31,
          (__int64)v32,
          &v27,
          (char *)&v19);
        QuadPart = a2->liNewTime.QuadPart;
        v19 = (_Mtx_t)QuadPart;
        v23.m128i_i64[0] = (__int64)L"NewSystemTime";
        v23.m128i_i64[1] = 13LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
          (__int64)v31,
          (__int64)v32,
          &v23,
          (char *)&v19);
        QuadPart = (__int64)v12;
        v19 = v12;
        v21.m128i_i64[0] = (__int64)L"NewBaseTime";
        v21.m128i_i64[1] = 11LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
          (__int64)v31,
          (__int64)v32,
          &v21,
          (char *)&v19);
        v21 = 0LL;
        v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v28,
                (unsigned __int64)&v21);
        v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v31,
                *v16);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8BB,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v17);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
      }
      else if ( (unsigned int)dword_1804643B0 > 3 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804643B0, 1024LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_1804643B0,
            byte_1803F79F2);
      }
    }
  }
}
