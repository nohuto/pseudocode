/*
 * XREFs of ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x18013BBE4
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18013B4E0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z @ 0x180004C74 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18003CC4C (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18003D038 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x1801E3DE0 (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x180242EB4 (-CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::LifetimeManager::UpdateConsumerTimestamps(
        LARGE_INTEGER *this,
        const struct _SERVICE_TIMECHANGE_INFO *a2)
{
  LONGLONG v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  int v9; // r9d
  __int64 v10; // rax
  int v11; // eax
  std::_Ref_count_base *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _DWORD *v16; // rax
  int v17; // eax
  __int64 v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  std::_Ref_count_base *v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v21; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-80h] BYREF
  int v24[282]; // [rsp+90h] [rbp-70h] BYREF
  int v25[14]; // [rsp+4F8h] [rbp+3F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+468h]

  if ( a2 )
  {
    v4 = a2->liOldTime.QuadPart - a2->liNewTime.QuadPart;
    if ( v4 < 0 )
      v4 = a2->liNewTime.QuadPart - a2->liOldTime.QuadPart;
    if ( (unsigned __int64)v4 > 0x218711A000LL )
    {
      v21 = 0;
      v20 = *(_OWORD *)&off_180394200;
      *(_OWORD *)v19 = *(_OWORD *)&off_1803941F0;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v19, &v20, &v21);
      if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v18, v21) == 2 )
      {
        PerformanceCount.QuadPart = 0LL;
        SystemTimeAsFileTime = 0LL;
        QueryPerformanceCounter(&PerformanceCount);
        GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
        *(_QWORD *)&v20 = this + 323;
        std::_Mutex_base::lock((std::_Mutex_base *)&this[323]);
        this[334] = PerformanceCount;
        this[335] = (LARGE_INTEGER)SystemTimeAsFileTime;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488320, 0LL, 0LL) )
        {
          TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v5,
                              v6,
                              v7);
          LOWORD(v18[0]) = 1;
          Microsoft::Diagnostics::TriggerListener::GetConsumer((__int64)TriggerListener, v19, 1, v9);
          if ( v19[0] )
          {
            v10 = *(_QWORD *)v19[0];
            v18[0] = this[307].QuadPart;
            v11 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, __int64 *, LARGE_INTEGER *, LARGE_INTEGER *))(v10 + 48))(
                    v19[0],
                    v18,
                    this + 334,
                    this + 335);
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x8B3,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                (const char *)(unsigned int)v11);
          }
          if ( v19[1] )
            std::_Ref_count_base::_Decref(v19[1]);
        }
        _Mtx_unlock((_Mtx_t)&this[323]);
        v18[0] = 0LL;
        Microsoft::Diagnostics::Utils::Time::CalculateBaseTimestampFromCurrentTime(
          10000000.0 / (double)(int)this[307].QuadPart,
          v18);
        v12 = (std::_Ref_count_base *)v18[0];
        if ( (unsigned int)dword_1804793B8 > 3 && tlgKeywordOn((__int64)&dword_1804793B8, 1024LL) )
        {
          v18[0] = (__int64)v12;
          v19[0] = v12;
          v18[0] = a2->liNewTime.QuadPart;
          *(_QWORD *)&v20 = v18[0];
          v18[0] = a2->liOldTime.QuadPart;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v13,
            (__int64)&unk_1804086A5,
            v14,
            v15,
            (__int64)v18,
            (__int64)&v20,
            (__int64)v19);
        }
        *(_QWORD *)&v20 = L"LifetimeManager_ConsumerBaseTimestampChange_0";
        *((_QWORD *)&v20 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"LifetimeManager_ConsumerBaseTimestampChange_0");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v24,
          (__int64)&v20,
          0x1000000LL,
          0x800000000000LL,
          1,
          0,
          0);
        v18[0] = a2->liOldTime.QuadPart;
        *(_QWORD *)&v20 = v18[0];
        v19[0] = (std::_Ref_count_base *)L"OldSystemTime";
        v19[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)L"OldSystemTime");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v24, (int)v25);
        v18[0] = a2->liNewTime.QuadPart;
        *(_QWORD *)&v20 = v18[0];
        v19[0] = (std::_Ref_count_base *)L"NewSystemTime";
        v19[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)L"NewSystemTime");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v24, (int)v25);
        v18[0] = (__int64)v12;
        *(_QWORD *)&v20 = v12;
        v19[0] = (std::_Ref_count_base *)L"NewBaseTime";
        v19[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)L"NewBaseTime");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v24, (int)v25);
        v20 = 0LL;
        v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                v18,
                (__int64)&v20);
        v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
                *v16);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8CD,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v17);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
      }
      else if ( (unsigned int)dword_1804793B8 > 3 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804793B8, 1024LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_1804793B8,
            byte_180408746);
      }
    }
  }
}
