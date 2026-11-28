/*
 * XREFs of ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800DC854
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014544C (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleSlotTimerCallback@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802DB510 (-UnthrottleSlotTimerCallback@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DCF30 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1801465A4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x180147CF8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801E02EC (-find@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micros.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E09C4 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(__int64 a1, unsigned __int8 a2)
{
  int v2; // ebx
  __int64 Src; // rsi
  __int64 v5; // r15
  _QWORD *i; // rdx
  bool v7; // zf
  int v8; // eax
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // rdi
  __int64 v21; // rbx
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  size_t Sizec; // [rsp+38h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-D0h]
  size_t Sizea; // [rsp+38h] [rbp-D0h]
  size_t Sizeb; // [rsp+38h] [rbp-D0h]
  char v31[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v32; // [rsp+58h] [rbp-B0h] BYREF
  char *v33; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34[2]; // [rsp+78h] [rbp-90h] BYREF
  std::_Ref_count_base *v35[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v36; // [rsp+98h] [rbp-70h] BYREF
  int v37[4]; // [rsp+A8h] [rbp-60h] BYREF
  signed __int64 v38[114]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v39[120]; // [rsp+448h] [rbp+340h] BYREF
  _BYTE v40[80]; // [rsp+4C0h] [rbp+3B8h] BYREF
  int v41[4]; // [rsp+510h] [rbp+408h] BYREF
  int v42; // [rsp+528h] [rbp+420h]
  wil::details::in1diag3 *retaddr; // [rsp+580h] [rbp+478h]

  v2 = a2;
  *(_OWORD *)v35 = 0LL;
  Src = a1 + 8;
  v5 = *(_QWORD *)(a1 + 24);
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find(
    a1 + 72,
    &v33,
    a1 + 8);
  if ( v33 != *(char **)(a1 + 80) )
  {
    for ( i = (_QWORD *)*((_QWORD *)v33 + 4); i != *((_QWORD **)v33 + 5); i += 2 )
    {
      if ( !v5 || *(_QWORD *)(*i + 24LL) == v5 )
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(v35, i);
        v7 = (~v2 & *(_DWORD *)(Src + 56)) == 0;
        *(_DWORD *)(Src + 56) &= ~v2;
        *(_BYTE *)(Src + 53) = !v7;
        v8 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry((Microsoft::Diagnostics::RunningTraceInfo *)Src);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xC2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
            (const char *)(unsigned int)v8);
        if ( *(_BYTE *)(a1 + 61) )
        {
          if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 68LL) )
          {
            LODWORD(v33) = *(_DWORD *)(a1 + 64);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v9,
              (unsigned int)&unk_18041AFC0,
              v10,
              v11,
              (__int64)&v33);
          }
          if ( v35[1] )
            std::_Ref_count_base::_Decref(v35[1]);
          return 2277838941LL;
        }
        LOWORD(v33) = 1;
        BYTE2(v33) = (_BYTE)v2 == 2;
        LODWORD(v33) = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                         (Microsoft::Diagnostics::TraceSlot *)a1,
                         (struct _GUID *)Src);
        if ( (int)v33 < 0 )
        {
          Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)Src);
        }
        else
        {
          TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v13,
                           v14,
                           v15);
          LOBYTE(v17) = *(_BYTE *)(a1 + 360);
          Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(TraceManager, v17, *((unsigned int *)v35[0] + 8));
        }
        v34[0] = (__int64)L"TraceSlot_TraceUnthrottled_0";
        v34[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TraceSlot_TraceUnthrottled_0");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v37,
          (__int64)v34,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v18 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
        v34[0] = (__int64)L"ScenarioId";
        v34[1] = v18;
        v32 = *(__m128i *)v41;
        LODWORD(Sizec) = 16;
        JsonBuilder::AddValue(v38, &v36, 0, (__int64)&v32, (char **)v34, 0xFBu, Sizec, (char *)Src);
        v34[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
        if ( v34[0] && v42 )
        {
          v32.m128i_i64[0] = (__int64)L"ScenarioId";
          v32.m128i_i64[1] = v18;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v37,
            &v36,
            (__int64)v41,
            &v32,
            (char *)v34);
        }
        v34[0] = *(_QWORD *)(a1 + 24);
        v32.m128i_i64[0] = (__int64)L"Hash";
        v32.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Hash");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)v37,
          (__m128i *)v41,
          &v32,
          (__int64)v34);
        v19 = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
        v32.m128i_i64[0] = (__int64)L"ErrorCode";
        v32.m128i_i64[1] = v19;
        *(_OWORD *)v34 = *(_OWORD *)v41;
        LODWORD(Size) = 4;
        JsonBuilder::AddValue(v38, &v36, 0, (__int64)v34, (char **)&v32, 0xF7u, Size, (char *)&v33);
        v34[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
        if ( v34[0] && v42 )
        {
          v32.m128i_i64[0] = (__int64)L"ErrorCode";
          v32.m128i_i64[1] = v19;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v37,
            &v36,
            (__int64)v41,
            &v32,
            (char *)v34);
        }
        v31[0] = *(_BYTE *)(a1 + 360);
        v20 = std::_WChar_traits<wchar_t>::length((__int64)L"Type");
        v32.m128i_i64[0] = (__int64)L"Type";
        v32.m128i_i64[1] = v20;
        *(_OWORD *)v34 = *(_OWORD *)v41;
        LODWORD(Sizea) = 1;
        JsonBuilder::AddValue(v38, &v36, 0, (__int64)v34, (char **)&v32, 0xF6u, Sizea, v31);
        v34[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( v34[0] && v42 )
        {
          v32.m128i_i64[0] = (__int64)L"Type";
          v32.m128i_i64[1] = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v37,
            &v36,
            (__int64)v41,
            &v32,
            (char *)v34);
        }
        v31[0] = v2;
        v21 = std::_WChar_traits<wchar_t>::length((__int64)L"TraceSlotThrottleReason");
        v32.m128i_i64[0] = (__int64)L"TraceSlotThrottleReason";
        v32.m128i_i64[1] = v21;
        *(_OWORD *)v34 = *(_OWORD *)v41;
        LODWORD(Sizeb) = 1;
        JsonBuilder::AddValue(v38, &v36, 0, (__int64)v34, (char **)&v32, 0xF6u, Sizeb, v31);
        v34[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( v34[0] && v42 )
        {
          v32.m128i_i64[0] = (__int64)L"TraceSlotThrottleReason";
          v32.m128i_i64[1] = v21;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v37,
            &v36,
            (__int64)v41,
            &v32,
            (char *)v34);
        }
        v22 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v37,
                0);
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3F3,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v22);
        v23 = (unsigned int)v33;
        if ( (int)v33 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F5,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v33);
        std::wstring::_Tidy_deallocate((__int64)v40);
        Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v39);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v37, v24, v25, v26);
        goto LABEL_37;
      }
    }
  }
  v23 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x3C7,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)0x139F);
LABEL_37:
  if ( v35[1] )
    std::_Ref_count_base::_Decref(v35[1]);
  return v23;
}
