/*
 * XREFs of ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18002C654
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002BF3C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800293C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18002A1BC (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?IsDevHealthMonHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002D68C (-IsDevHealthMonHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002D6E0 (-IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002D8EC (-GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x18002E2D0 (-AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyn.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x180082AF4 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18011FB9C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B438 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801764F8 (--0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A180C (-MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18023F05C (-GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x180316460 (-GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::LogSynthetic(
        Microsoft::Diagnostics::HeartBeat *this,
        const struct Microsoft::Diagnostics::HeartBeatCounters *a2,
        unsigned __int64 *a3)
{
  const char *v6; // r9
  Microsoft::Diagnostics::HeartBeat *v7; // rcx
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  Microsoft::Diagnostics::HeartBeat *v10; // rcx
  unsigned __int64 v11; // rbx
  __int64 v12; // r8
  char v13; // r14
  char v14; // bl
  __int64 *SyntheticEventName; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  void *Src; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rax
  int v25; // r14d
  __int64 v26; // rax
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // r9d
  _QWORD *v31; // rax
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  Microsoft::Diagnostics::HeartBeat *v37; // rcx
  __int64 result; // rax
  int v39; // eax
  unsigned int v40; // ebx
  bool v41; // al
  int v42; // [rsp+20h] [rbp-748h]
  size_t Size; // [rsp+30h] [rbp-738h]
  int v44[4]; // [rsp+40h] [rbp-728h] BYREF
  __int64 BytesAllowed; // [rsp+50h] [rbp-718h] BYREF
  __int64 v46; // [rsp+58h] [rbp-710h]
  int v47; // [rsp+60h] [rbp-708h] BYREF
  _DWORD v48[2]; // [rsp+70h] [rbp-6F8h] BYREF
  _QWORD v49[5]; // [rsp+78h] [rbp-6F0h] BYREF
  int v50[4]; // [rsp+A0h] [rbp-6C8h] BYREF
  int v51; // [rsp+B0h] [rbp-6B8h] BYREF
  unsigned __int64 v52; // [rsp+1A8h] [rbp-5C0h]
  char v53; // [rsp+1C1h] [rbp-5A7h]
  char v54; // [rsp+1C2h] [rbp-5A6h]
  _BYTE v55[120]; // [rsp+440h] [rbp-328h] BYREF
  _BYTE v56[32]; // [rsp+4B8h] [rbp-2B0h] BYREF
  __int128 v57; // [rsp+4D8h] [rbp-290h]
  int v58[14]; // [rsp+508h] [rbp-260h] BYREF
  _BYTE v59[32]; // [rsp+540h] [rbp-228h] BYREF
  _BYTE v60[224]; // [rsp+560h] [rbp-208h] BYREF
  _BYTE v61[224]; // [rsp+640h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+768h] [rbp+0h]

  *(_OWORD *)v44 = *(_OWORD *)&off_1803906B0;
  try
  {
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v44) )
    {
      result = 0LL;
    }
    else
    {
      v7 = this;
      if ( *((_QWORD *)this + 3) > 7uLL )
        v7 = *(Microsoft::Diagnostics::HeartBeat **)this;
      v8 = *((_QWORD *)this + 2);
      v9 = 4LL;
      if ( v8 <= 4 )
        v9 = *((_QWORD *)this + 2);
      if ( !(unsigned int)_o__wcsnicmp(v7, Microsoft::Diagnostics::HeartBeat::k_ariaHeartBeatName, v9)
        && (_DWORD)v8 == 4 )
      {
        goto LABEL_17;
      }
      v10 = this;
      if ( *((_QWORD *)this + 3) > 7uLL )
        v10 = *(Microsoft::Diagnostics::HeartBeat **)this;
      v11 = *((_QWORD *)this + 2);
      v12 = 5LL;
      if ( v11 <= 5 )
        v12 = *((_QWORD *)this + 2);
      if ( !(unsigned int)_o__wcsnicmp(v10, Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatName, v12)
        && (_DWORD)v11 == 5
        || Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(this)
        || (v13 = 1, Microsoft::Diagnostics::HeartBeat::IsDevHealthMonHeartBeat(this)) )
      {
LABEL_17:
        v13 = 0;
      }
      v14 = 2 * Microsoft::Diagnostics::HeartBeat::IsDevHealthMonHeartBeat(this);
      SyntheticEventName = (__int64 *)Microsoft::Diagnostics::HeartBeat::GetSyntheticEventName(this);
      v16 = (__int64)SyntheticEventName;
      if ( (unsigned __int64)SyntheticEventName[3] > 7 )
        v16 = *SyntheticEventName;
      BytesAllowed = v16;
      v46 = SyntheticEventName[2];
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v50,
        (unsigned int)&BytesAllowed,
        16779264,
        0,
        1,
        v14,
        v13);
      std::wstring::_Tidy_deallocate(v59);
      if ( Microsoft::Diagnostics::HeartBeat::IsDevHealthMonHeartBeat(this) )
        goto LABEL_50;
      while ( 1 )
      {
        *a3 = v52;
        if ( a2 != (const struct Microsoft::Diagnostics::HeartBeatCounters *)-8LL )
          break;
        _o_terminate();
        __debugbreak();
LABEL_50:
        Microsoft::Diagnostics::AsimovSyntheticEvent::MarkAsDevHealthMonEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v50);
      }
      v17 = std::_WChar_traits<wchar_t>::length(L"PreviousHeartBeatTime");
      BytesAllowed = (__int64)L"PreviousHeartBeatTime";
      v46 = v17;
      LODWORD(Size) = 8;
      JsonBuilder::AddValue((int)&v51, (int)v44, 0, (int)v58, (__int64)&BytesAllowed, 250, Size, Src);
      LOBYTE(v19) = 0;
      LOBYTE(v20) = 9;
      BytesAllowed = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v20, 0LL, v19);
      if ( BytesAllowed && v58[6] )
      {
        *(_QWORD *)v44 = L"PreviousHeartBeatTime";
        *(_QWORD *)&v44[2] = v17;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (int)v50,
          (int)&v47,
          (int)v58,
          (int)v44,
          &BytesAllowed);
      }
      *(_QWORD *)v44 = L"HeartBeatSequenceNumber";
      *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"HeartBeatSequenceNumber");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, a2);
      if ( (*((_BYTE *)this + 48) & 1) != 0 )
      {
        *(_QWORD *)v44 = L"EtwDroppedCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"EtwDroppedCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 24);
        *(_QWORD *)v44 = L"EtwDroppedBufferCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"EtwDroppedBufferCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 28);
        *(_QWORD *)v44 = L"ConsumerDroppedCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"ConsumerDroppedCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v50, (unsigned int)v58);
        *(_QWORD *)v44 = L"DecodingDroppedCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"DecodingDroppedCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 32);
        *(_QWORD *)v44 = L"ThrottledDroppedCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"ThrottledDroppedCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 36);
        *(_QWORD *)v44 = L"FullTriggerBufferDroppedCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"FullTriggerBufferDroppedCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 40);
        *(_QWORD *)v44 = L"CriticalDataThrottleDroppedCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"CriticalDataThrottleDroppedCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 44);
      }
      if ( (*((_BYTE *)this + 48) & 2) != 0 )
      {
        *(_QWORD *)v44 = L"UploaderDroppedCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"UploaderDroppedCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 100);
        *(_QWORD *)v44 = L"InvalidHttpCodeCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"InvalidHttpCodeCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 60);
        *(_QWORD *)v44 = L"LastInvalidHttpCode";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"LastInvalidHttpCode");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 68);
        *(_QWORD *)v44 = L"LastEventSizeOffender";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"LastEventSizeOffender");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v50, v58, v44, (char *)a2 + 208);
        *(_QWORD *)v44 = L"SettingsHttpAttempts";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"SettingsHttpAttempts");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 88);
        *(_QWORD *)v44 = L"SettingsHttpFailures";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"SettingsHttpFailures");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 92);
        *(_QWORD *)v44 = L"VortexHttpAttempts";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"VortexHttpAttempts");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 56);
        *(_QWORD *)v44 = L"EventsUploaded";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"EventsUploaded");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 96);
        *(_QWORD *)v44 = L"VortexHttpFailures4xx";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"VortexHttpFailures4xx");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 80);
        *(_QWORD *)v44 = L"VortexHttpFailures5xx";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"VortexHttpFailures5xx");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 84);
        *(_QWORD *)v44 = L"VortexFailuresTimeout";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"VortexFailuresTimeout");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 64);
        *(_QWORD *)v44 = L"VortexHttpResponsesWithDroppedEvents";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"VortexHttpResponsesWithDroppedEvents");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 72);
        *(_QWORD *)v44 = L"VortexHttpResponseFailures";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"VortexHttpResponseFailures");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 76);
        *(_QWORD *)v44 = L"CompressedBytesUploaded";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"CompressedBytesUploaded");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v50, (unsigned int)v58);
        *(_QWORD *)v44 = L"RepeatedUploadFailureDropped";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"RepeatedUploadFailureDropped");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 112);
        LODWORD(BytesAllowed) = *((_DWORD *)a2 + 60);
        *(_QWORD *)v44 = L"UploaderErrorCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"UploaderErrorCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, &BytesAllowed);
        LODWORD(BytesAllowed) = 7;
        *(_QWORD *)v44 = L"Heartbeat_TopUploaderErrors_RowCap";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"Heartbeat_TopUploaderErrors_RowCap");
        v24 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                v61,
                &BytesAllowed,
                v44,
                0LL);
        v25 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v24);
        LODWORD(BytesAllowed) = 1;
        *(_QWORD *)v44 = L"Heartbeat_TopUploaderErrors_MinHits";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"Heartbeat_TopUploaderErrors_MinHits");
        v26 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                v60,
                &BytesAllowed,
                v44,
                0LL);
        v27 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v26);
        *(_QWORD *)v44 = L"TopUploaderErrors";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"TopUploaderErrors", v28, v29, v27);
        Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic(
          (unsigned int)v50,
          (unsigned int)v44,
          (_DWORD)a2 + 240,
          v30,
          v25);
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v60);
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v61);
      }
      if ( (*((_BYTE *)this + 48) & 4) != 0 )
      {
        *(_QWORD *)v44 = L"MaxInUseScenarioCounter";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"MaxInUseScenarioCounter");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 16);
      }
      if ( (*((_BYTE *)this + 48) & 8) != 0 )
      {
        *(_QWORD *)v44 = L"DbDroppedCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"DbDroppedCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 120);
        *(_QWORD *)v44 = L"DbDroppedFullCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"DbDroppedFullCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 124);
        *(_QWORD *)v44 = L"DbDroppedFailureCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"DbDroppedFailureCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 128);
        *(_QWORD *)v44 = L"EventStoreLifetimeResetCounter";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"EventStoreLifetimeResetCounter");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 136);
        *(_QWORD *)v44 = L"EventStoreResetCounter";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"EventStoreResetCounter");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 140);
        *(_QWORD *)v44 = L"EventStoreResetSizeSum";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"EventStoreResetSizeSum");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v50, (unsigned int)v58);
        *(_QWORD *)v44 = L"CriticalOverflowEntersCounter";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"CriticalOverflowEntersCounter");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 144);
        *(_QWORD *)v44 = L"EnteringCriticalOverflowDroppedCounter";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"EnteringCriticalOverflowDroppedCounter");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 148);
        *(_QWORD *)v44 = L"DbCriticalDroppedCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"DbCriticalDroppedCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 132);
        *(_QWORD *)v44 = L"CriticalDataDbDroppedCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"CriticalDataDbDroppedCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 152);
        *(_QWORD *)v44 = L"EventsPersistedCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"EventsPersistedCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 168);
        *(_QWORD *)v44 = L"PrivacyBlockedCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"PrivacyBlockedCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 172);
      }
      if ( (*((_BYTE *)this + 48) & 0x20) != 0 )
      {
        *(_QWORD *)v44 = L"MaxActiveAgentConnectionCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"MaxActiveAgentConnectionCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 184);
        *(_QWORD *)v44 = L"AgentConnectionErrorsCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"AgentConnectionErrorsCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 176);
        *(_QWORD *)v44 = L"LastAgentConnectionError";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"LastAgentConnectionError");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 180);
        LODWORD(BytesAllowed) = Microsoft::Diagnostics::HeartBeat::GenerateFlagsField();
        *(_QWORD *)v44 = L"Flags";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"Flags");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, &BytesAllowed);
      }
      if ( (*((_BYTE *)this + 48) & 0x40) != 0 )
      {
        *(_QWORD *)v44 = L"ContainerBufferFullDropCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"ContainerBufferFullDropCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 188);
        *(_QWORD *)v44 = L"ContainerBufferFullSevilleDropCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"ContainerBufferFullSevilleDropCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 200);
        *(_QWORD *)v44 = L"EventsForwardedToHost";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"EventsForwardedToHost");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 192);
        *(_QWORD *)v44 = L"HostConnectionTimeoutsCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"HostConnectionTimeoutsCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 196);
        *(_QWORD *)v44 = L"HostConnectionErrorsCount";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"HostConnectionErrorsCount");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 176);
        *(_QWORD *)v44 = L"LastHostConnectionError";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"LastHostConnectionError");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, (char *)a2 + 180);
      }
      if ( (*((_BYTE *)this + 48) & 0x10) != 0 )
      {
        Microsoft::Diagnostics::CensusTaskData::CensusTaskData((Microsoft::Diagnostics::CensusTaskData *)v48);
        LODWORD(BytesAllowed) = v48[0];
        *(_QWORD *)v44 = L"CensusTaskEnabled";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"CensusTaskEnabled");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, &BytesAllowed);
        LODWORD(BytesAllowed) = v48[1];
        *(_QWORD *)v44 = L"CensusExitCode";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"CensusExitCode");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, &BytesAllowed);
        v31 = v49;
        if ( v49[3] > 7uLL )
          v31 = (_QWORD *)v49[0];
        *(_QWORD *)v44 = v31;
        *(_QWORD *)&v44[2] = v49[2];
        BytesAllowed = (__int64)L"CensusStartTime";
        v46 = std::_WChar_traits<wchar_t>::length(L"CensusStartTime");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v50, (unsigned int)v58);
        std::wstring::_Tidy_deallocate(v49);
      }
      if ( *((char *)this + 48) < 0 )
      {
        EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v21,
                       v22,
                       v23);
        LODWORD(BytesAllowed) = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)EventStore + 128LL))(EventStore);
        *(_QWORD *)v44 = L"DiskSizeInBytes";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"DiskSizeInBytes");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, &BytesAllowed);
        AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v33,
                              v34,
                              v35);
        BytesAllowed = Microsoft::Diagnostics::BandwidthMonitor::GetBytesAllowed(*((Microsoft::Diagnostics::BandwidthMonitor **)AsimovUploadQueue
                                                                                 + 58));
        *(_QWORD *)v44 = L"DailyUploadQuotaInBytes";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"DailyUploadQuotaInBytes");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v50, (unsigned int)v58);
        LODWORD(BytesAllowed) = Microsoft::Diagnostics::HeartBeat::GetNormalUploadTimerMillis(v37);
        *(_QWORD *)v44 = L"NormalUploadTimerMillis";
        *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"NormalUploadTimerMillis");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v50, v58, v44, &BytesAllowed);
      }
      if ( Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(this) )
      {
        v57 = s_microsoftPartnerGroupId;
        v41 = Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        v53 = 1;
        v54 = v41 + 1;
      }
      v39 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v50);
      v40 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x293,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
          (const char *)(unsigned int)v39,
          v42);
        std::wstring::_Tidy_deallocate(v56);
        Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v55);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v50);
        result = v40;
      }
      else
      {
        std::wstring::_Tidy_deallocate(v56);
        Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v55);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v50);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x297,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
                           v6);
  }
  return result;
}
