/*
 * XREFs of ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F9998
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B2730 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180009318 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$00@@@-$_tl.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003776C (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B3DE8 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801624D8 (-GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown(_Mtx_t this)
{
  int v2; // ebx
  ULONGLONG TickCount64; // r12
  std::_Ref_count_base *v4; // r14
  char v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  ULONGLONG v14; // rdi
  struct Microsoft::Diagnostics::TriggerListener *v15; // rax
  struct Microsoft::Diagnostics::TriggerListener *v16; // rax
  _DWORD *v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  char v22[4]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v23[3]; // [rsp+54h] [rbp-ACh] BYREF
  std::_Ref_count_base *v24[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 TriggerBufferSize; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v27; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v28; // [rsp+88h] [rbp-78h]
  _BYTE v29[1128]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v30[3]; // [rsp+4F8h] [rbp+3F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+468h]

  v2 = 0;
  TickCount64 = GetTickCount64();
  v4 = 0LL;
  v5 = 0;
  TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v6,
                      v7,
                      v8);
  Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger((__int64)TriggerListener + 104, &v27);
  while ( v27 )
  {
    TriggerBufferSize = 0LL;
    v10 = Microsoft::Diagnostics::MatchEngine::ProcessEvent(this, &v27);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x401,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v10);
    v23[0] = ++v2;
    v14 = *((_QWORD *)this + 26);
    if ( v14 && GetTickCount64() - TickCount64 > v14 && (v2 & 0xF) == 0 )
    {
      v16 = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v11,
              v12,
              v13);
      TriggerBufferSize = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize((struct Microsoft::Diagnostics::TriggerListener *)((char *)v16 + 104));
      v24[0] = (std::_Ref_count_base *)L"MatchEngine_TimeoutFlushingBuffers";
      v24[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)L"MatchEngine_TimeoutFlushingBuffers");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v29,
        (__int64)v24,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0);
      v24[0] = (std::_Ref_count_base *)L"RemainingEvents";
      v24[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)L"RemainingEvents");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (__int64)v29,
        v30,
        (__m128i *)v24,
        (__int64)&TriggerBufferSize);
      v24[0] = (std::_Ref_count_base *)L"EventsProcessedDuringDrain";
      v24[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)L"EventsProcessedDuringDrain");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v29, v30, (__m128i *)v24, v23);
      *(_OWORD *)v24 = 0LL;
      v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v26,
              (__int64)v24);
      v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v29,
              *v17);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x417,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
          (const char *)(unsigned int)v18);
      v5 = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v29);
      v2 = v23[0];
      v4 = (std::_Ref_count_base *)TriggerBufferSize;
      break;
    }
    v15 = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v11,
            v12,
            v13);
    Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger((__int64)v15 + 104, v24);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      &v27,
      (__int64 *)v24);
    if ( v24[1] )
      std::_Ref_count_base::_Decref(v24[1]);
  }
  GetTickCount64();
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 2LL) )
  {
    v22[0] = v5;
    TriggerBufferSize = v21;
    v26 = *((_QWORD *)this + 26);
    v23[0] = v2;
    v24[0] = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v19,
      (__int64)&unk_180414DA4,
      v20,
      v21,
      (__int64)v24,
      (__int64)v23,
      (__int64)&v26,
      (__int64)&TriggerBufferSize,
      (__int64)v22);
  }
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
}
