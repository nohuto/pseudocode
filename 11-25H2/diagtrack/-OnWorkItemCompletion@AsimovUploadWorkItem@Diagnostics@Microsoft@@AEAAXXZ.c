/*
 * XREFs of ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D0B04
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B7BEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x180019934 (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049F00 (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800B8E38 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D01F4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D1AA4 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D1F94 (-FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetLatencyData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVLatencyData@23@XZ @ 0x1800D2128 (-GetLatencyData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVLatencyData@23@XZ.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013F89C (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801413D8 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAAA8 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 v5; // rdx
  unsigned __int8 *v6; // r8
  unsigned __int8 i; // al
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::LatencyData *LatencyData; // rax
  Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rax
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  char v18; // [rsp+48h] [rbp-C0h] BYREF
  char v19; // [rsp+49h] [rbp-BFh] BYREF
  __m128i v20; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v21; // [rsp+68h] [rbp-A0h] BYREF
  __int128 Src; // [rsp+78h] [rbp-90h] BYREF
  __int64 v23[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v24; // [rsp+98h] [rbp-70h] BYREF
  int v25[4]; // [rsp+A8h] [rbp-60h] BYREF
  signed __int64 v26[114]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v27[120]; // [rsp+448h] [rbp+340h] BYREF
  _BYTE v28[80]; // [rsp+4C0h] [rbp+3B8h] BYREF
  int v29[4]; // [rsp+510h] [rbp+408h] BYREF
  int v30; // [rsp+528h] [rbp+420h]
  wil::details::in1diag3 *retaddr; // [rsp+580h] [rbp+478h]

  if ( !*(_BYTE *)this )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(this);
    if ( (unsigned __int16)(qword_180473112 - 3) > 1u )
    {
      EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v12,
                              v13,
                              v14);
      Microsoft::Diagnostics::EventMonitorManager::LogMonitors(EventMonitorManager);
    }
    LatencyData = Microsoft::Diagnostics::LifetimeManager::GetLatencyData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::LatencyData::Fire(LatencyData);
  }
  if ( *(_BYTE *)this == 1 )
  {
    AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          a2,
                          a3,
                          a4);
    Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(*((Microsoft::Diagnostics::BandwidthMonitor **)AsimovUploadQueue
                                                              + 39));
  }
  if ( (unsigned __int16)(qword_180473112 - 3) > 1u )
  {
    *(_QWORD *)&Src = L"AsimovUploadWorkItem_Completion_0";
    *((_QWORD *)&Src + 1) = 33LL;
    v21 = (__m128i)Src;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v25,
      (__int128 *)v21.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    LODWORD(Src) = *(unsigned __int8 *)this;
    v21.m128i_i64[0] = (__int64)L"WorkDefLatency";
    v21.m128i_i64[1] = 14LL;
    v23[0] = (__int64)L"WorkDefLatency";
    v23[1] = 14LL;
    v20 = *(__m128i *)v29;
    JsonBuilder::AddValue(v26, &v24, 0, (__int64)&v20, (char **)v23, 0xF6u, 4u, (char *)&Src);
    *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)Src && v30 )
    {
      v20 = v21;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v25,
        &v24,
        (__int64)v29,
        &v20,
        &Src);
    }
    v23[0] = (__int64)L"WorkDefForce";
    v23[1] = 12LL;
    v21.m128i_i64[0] = (__int64)L"WorkDefForce";
    v21.m128i_i64[1] = 12LL;
    v20 = *(__m128i *)v29;
    JsonBuilder::AddValue(v26, &v24, 0, (__int64)&v20, (char **)&v21, 0xF9u, 1u, (char *)this + 1);
    *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(7u, 0, 0);
    if ( (_QWORD)Src && v30 )
    {
      v20 = *(__m128i *)v23;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v25,
        &v24,
        (__int64)v29,
        &v20,
        &Src);
    }
    v21.m128i_i64[0] = (__int64)L"WorkDefForceTenant";
    v21.m128i_i64[1] = 18LL;
    v20 = v21;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      (__int64)v25,
      (__int64)v29,
      &v20,
      (char *)this + 8);
    LOWORD(Src) = *((_WORD *)this + 20);
    v23[0] = (__int64)L"Result";
    v23[1] = 6LL;
    v21.m128i_i64[0] = (__int64)L"Result";
    v21.m128i_i64[1] = 6LL;
    v20 = *(__m128i *)v29;
    JsonBuilder::AddValue(v26, &v24, 0, (__int64)&v20, (char **)&v21, 0xF7u, 2u, (char *)&Src);
    *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( (_QWORD)Src && v30 )
    {
      v20 = *(__m128i *)v23;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v25,
        &v24,
        (__int64)v29,
        &v20,
        &Src);
    }
    *(_QWORD *)&Src = GetTickCount64() - *((_QWORD *)this + 7);
    v23[0] = (__int64)L"RuntimeMillis";
    v23[1] = 13LL;
    v21.m128i_i64[0] = (__int64)L"RuntimeMillis";
    v21.m128i_i64[1] = 13LL;
    v20 = *(__m128i *)v29;
    JsonBuilder::AddValue(v26, &v24, 0, (__int64)&v20, (char **)&v21, 0xF6u, 8u, (char *)&Src);
    *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( (_QWORD)Src && v30 )
    {
      v20 = *(__m128i *)v23;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v25,
        &v24,
        (__int64)v29,
        &v20,
        &Src);
    }
    v23[0] = (__int64)L"EventsAccepted";
    v23[1] = 14LL;
    v21.m128i_i64[0] = (__int64)L"EventsAccepted";
    v21.m128i_i64[1] = 14LL;
    v20 = *(__m128i *)v29;
    JsonBuilder::AddValue(v26, &v24, 0, (__int64)&v20, (char **)&v21, 0xF6u, 4u, (char *)this + 72);
    *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)Src && v30 )
    {
      v20 = *(__m128i *)v23;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v25,
        &v24,
        (__int64)v29,
        &v20,
        &Src);
    }
    v23[0] = (__int64)L"EventsRejected";
    v23[1] = 14LL;
    v21.m128i_i64[0] = (__int64)L"EventsRejected";
    v21.m128i_i64[1] = 14LL;
    v20 = *(__m128i *)v29;
    JsonBuilder::AddValue(v26, &v24, 0, (__int64)&v20, (char **)&v21, 0xF6u, 4u, (char *)this + 76);
    *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)Src && v30 )
    {
      v20 = *(__m128i *)v23;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v25,
        &v24,
        (__int64)v29,
        &v20,
        &Src);
    }
    v23[0] = (__int64)L"SuccessfulUploads";
    v23[1] = 17LL;
    v21.m128i_i64[0] = (__int64)L"SuccessfulUploads";
    v21.m128i_i64[1] = 17LL;
    v20 = *(__m128i *)v29;
    JsonBuilder::AddValue(v26, &v24, 0, (__int64)&v20, (char **)&v21, 0xF6u, 4u, (char *)this + 80);
    *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)Src && v30 )
    {
      v20 = *(__m128i *)v23;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v25,
        &v24,
        (__int64)v29,
        &v20,
        &Src);
    }
    v23[0] = (__int64)L"FailedUploads";
    v23[1] = 13LL;
    v21.m128i_i64[0] = (__int64)L"FailedUploads";
    v21.m128i_i64[1] = 13LL;
    v20 = *(__m128i *)v29;
    JsonBuilder::AddValue(v26, &v24, 0, (__int64)&v20, (char **)&v21, 0xF6u, 4u, (char *)this + 84);
    *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)Src && v30 )
    {
      v20 = *(__m128i *)v23;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v25,
        &v24,
        (__int64)v29,
        &v20,
        &Src);
    }
    v21.m128i_i64[0] = (__int64)L"BytesUploaded";
    v21.m128i_i64[1] = 13LL;
    v20 = v21;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v25,
      (__int64)v29,
      &v20,
      (char *)this + 88);
    v18 = 1;
    LODWORD(Src) = 0;
    v6 = (unsigned __int8 *)&v18;
    for ( i = 1; ; i = *v6 )
    {
      if ( i >= 2uLL )
      {
        std::bitset<11>::_Xran(i, v5, v6);
        JUMPOUT(0x1800D131DLL);
      }
      v5 = (unsigned __int64)i >> 5;
      *((_DWORD *)&v23[-2] + v5) |= 1 << (i & 0x1F);
      if ( ++v6 == (unsigned __int8 *)&v19 )
        break;
    }
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v25);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x198,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        (const char *)(unsigned int)v8);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v27);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v25, v9, v10, v11);
  }
}
