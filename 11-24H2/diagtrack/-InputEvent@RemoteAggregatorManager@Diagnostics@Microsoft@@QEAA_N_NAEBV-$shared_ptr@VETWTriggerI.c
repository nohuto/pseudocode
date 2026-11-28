/*
 * XREFs of ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015F004
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016BA50 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddControlGroupConfigSummaryToSynthetic@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@@Z @ 0x18004CFE8 (-AddControlGroupConfigSummaryToSynthetic@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEA.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x180061DD8 (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009E244 (-FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800D9270 (-IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801111DC (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180111CF4 (--1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x180111D24 (--1JsonBuilder@@QEAA@XZ.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801297F8 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x18012CF90 (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@1.c)
 *     ?UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z @ 0x180130EC8 (-UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801879BC (--$_Try_emplace@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@-$map@V-$ba.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DC7CC (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DCEF0 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1802E7A54 (-AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        char a2,
        const struct Microsoft::Diagnostics::ETWTriggerInst **a3)
{
  char v7; // r14
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  bool v16; // r8
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 **v19; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v22; // rax
  char v23; // r12
  const struct Microsoft::Diagnostics::ETWTriggerInst *v24; // rcx
  __int64 *v25; // rax
  char v26; // bl
  unsigned __int64 v27; // rsi
  char v28; // bl
  ULONGLONG v29; // r15
  unsigned __int8 v30; // r14
  __int64 v31; // rsi
  __m128i v32; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v33; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+64h] [rbp-9Ch] BYREF
  int v36; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *UbiTime; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *v38; // [rsp+78h] [rbp-88h] BYREF
  __int128 v39; // [rsp+80h] [rbp-80h] BYREF
  __int128 v40; // [rsp+90h] [rbp-70h]
  __int128 v41; // [rsp+A0h] [rbp-60h]
  __int128 v42; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v43[2]; // [rsp+C0h] [rbp-40h] BYREF
  char v44; // [rsp+D0h] [rbp-30h]
  void *v45[3]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v46[1128]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v47[3]; // [rsp+558h] [rbp+458h] BYREF

  v36 = 0;
  if ( *((_BYTE *)this + 1336) )
    return 0;
  v42 = 0LL;
  v43[0] = 0LL;
  v43[1] = 0LL;
  v44 = 0;
  v7 = 0;
  v34 = 0;
  v35 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v33,
    (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304));
  if ( a2 )
    goto LABEL_28;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v32,
    (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480));
  v8 = (__int64 *)**((_QWORD **)this + 197);
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
           (Microsoft::Diagnostics::ForwarderMap *)(v8 + 16),
           *a3) )
    {
      if ( v7 )
      {
        if ( (unsigned int)dword_180466348 > 2 )
        {
          v38 = (const wchar_t *)"InputEvent";
          UbiTime = (const wchar_t *)"!holdingEvent";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v9,
            (__int64)&unk_1803F7670,
            v10,
            v11,
            &UbiTime,
            &v38);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v12,
                              v13,
                              v14);
          Microsoft::Diagnostics::TelemetryAssert::AssertEx(TelemetryAssert, 0xFFFFFFFF, v16);
        }
      }
      v7 = 1;
    }
    if ( Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
           (Microsoft::Diagnostics::ForwarderMap *)(v8 + 12),
           *a3) )
    {
      v17 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
              (char *)this + 1368,
              v45,
              v8 + 4);
      ++*(_QWORD *)(*(_QWORD *)v17 + 64LL);
      if ( (*((_BYTE *)*a3 + 697) & 0x10) == 0 )
      {
        v18 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
                (char *)this + 1368,
                &v39,
                v8 + 4);
        ++*(_QWORD *)(*(_QWORD *)v18 + 72LL);
      }
    }
    v19 = (__int64 **)v8[2];
    if ( *((_BYTE *)v19 + 25) )
    {
      for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v8 = i;
      v8 = i;
    }
    else
    {
      v8 = (__int64 *)v8[2];
      for ( j = *v19; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v8 = j;
    }
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v32);
  v22 = *a3;
  v23 = 1;
  if ( !v7 )
  {
    if ( (*((_BYTE *)v22 + 697) & 0x10) == 0 )
    {
LABEL_29:
      v24 = *a3;
      if ( v23 )
      {
        v25 = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::MoveToAggregatorEvent(v24, v45);
        v26 = 1;
      }
      else
      {
        v25 = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(v24, &v39);
        v26 = 2;
      }
      JsonBuilder::operator=((__int64)v43, v25);
      if ( (v26 & 2) != 0 )
      {
        v26 &= ~2u;
        JsonBuilder::~JsonBuilder((void **)&v39);
      }
      if ( (v26 & 1) != 0 )
        JsonBuilder::~JsonBuilder(v45);
      goto LABEL_36;
    }
LABEL_28:
    v23 = 0;
    goto LABEL_29;
  }
  *((_BYTE *)v22 + 698) |= 0x20u;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(&v42, a3);
LABEL_36:
  Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer((__int64)this, (__int64)&v42, &v34, &v35);
  v27 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 169) - *((_QWORD *)this + 168)) >> 3);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v33);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256));
  v28 = *((_BYTE *)this + 1288);
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256));
  if ( v28 )
  {
    if ( v27 < *((unsigned int *)this + 224) )
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer((PTP_TIMER *)this);
    else
      Microsoft::Diagnostics::RemoteAggregatorManager::FlushAsync(this);
  }
  v38 = (const wchar_t *)((char *)this + 1392);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1392));
  *((_DWORD *)this + 357) += v34;
  *((_DWORD *)this + 358) += v35;
  UbiTime = (const wchar_t *)Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  if ( (unsigned __int64)UbiTime - *((_QWORD *)this + 184) > 0x218711A000LL )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256));
    v29 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    v30 = *((_BYTE *)this + 1288);
    v31 = *((_QWORD *)this + 162);
    *((_QWORD *)this + 162) = v29;
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256));
    Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(this, v30, v29 - v31);
    v32.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_Heartbeat_0";
    v32.m128i_i64[1] = 35LL;
    v33 = v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v46,
      (__int128 *)v33.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v32.m128i_i64[0] = (__int64)L"EventAcceptedCount";
    v32.m128i_i64[1] = 18LL;
    v33 = v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v46, v47, &v33, (char *)this + 1424);
    v32.m128i_i64[0] = (__int64)L"EventRejectedBufferFullCount";
    v32.m128i_i64[1] = 28LL;
    v33 = v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v46, v47, &v33, (char *)this + 1428);
    v32.m128i_i64[0] = (__int64)L"BufferFullCount";
    v32.m128i_i64[1] = 15LL;
    v33 = v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v46, v47, &v33, (char *)this + 1432);
    v32.m128i_i64[0] = (__int64)L"FlushSucceededCount";
    v32.m128i_i64[1] = 19LL;
    v33 = v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v46, v47, &v33, (char *)this + 1436);
    v32.m128i_i64[0] = (__int64)L"LastSendFailureHr";
    v32.m128i_i64[1] = 17LL;
    v33 = v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v46, v47, &v33, (char *)this + 1440);
    v32.m128i_i64[0] = (__int64)L"SendFailureCount";
    v32.m128i_i64[1] = 16LL;
    v33 = v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v46, v47, &v33, (char *)this + 1444);
    v32.m128i_i64[0] = (__int64)L"ChildProcStartCount";
    v32.m128i_i64[1] = 19LL;
    v33 = v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v46, v47, &v33, (char *)this + 1464);
    v32.m128i_i64[0] = (__int64)L"ChildProcRunningUbiMillis";
    v32.m128i_i64[1] = 25LL;
    v33 = v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v46,
      (__int64)v47,
      &v33,
      (char *)this + 1448);
    v32.m128i_i64[0] = (__int64)L"ChildProcStoppedUbiMillis";
    v32.m128i_i64[1] = 25LL;
    v33 = v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v46,
      (__int64)v47,
      &v33,
      (char *)this + 1456);
    Microsoft::Diagnostics::RemoteAggregatorManager::AddControlGroupConfigSummaryToSynthetic(
      this,
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v46);
    v33 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
      &v36,
      (unsigned __int64)&v33);
    if ( (int)Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v46) >= 0 )
    {
      v39 = 0uLL;
      v40 = 0uLL;
      v41 = 0uLL;
      *((_OWORD *)this + 89) = 0uLL;
      *((_OWORD *)this + 90) = v40;
      *((_OWORD *)this + 91) = v41;
      *((_QWORD *)this + 184) = UbiTime;
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v46);
  }
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1392));
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent::~BufferedEvent((Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)&v42);
  return v23;
}
