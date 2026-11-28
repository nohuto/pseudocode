/*
 * XREFs of ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800D5E60
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180151AE4 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleSlotTimerCallback@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A7A7C (-UnthrottleSlotTimerCallback@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049F00 (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3D8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800CDB98 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF548 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D01F4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x1800D71C0 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@D_ea_1800D71C0.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7620 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x180191A94 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019762C (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(__int64 a1, unsigned __int8 a2)
{
  int v2; // ebx
  __int64 v4; // r15
  __int64 v5; // r14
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
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  char v23[16]; // [rsp+40h] [rbp-C0h] BYREF
  char *v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 Src; // [rsp+70h] [rbp-90h] BYREF
  int v27[4]; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v30; // [rsp+B0h] [rbp-50h] BYREF
  int v31[4]; // [rsp+C0h] [rbp-40h] BYREF
  signed __int64 v32[114]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v33[120]; // [rsp+460h] [rbp+360h] BYREF
  _BYTE v34[80]; // [rsp+4D8h] [rbp+3D8h] BYREF
  int v35[4]; // [rsp+528h] [rbp+428h] BYREF
  int v36; // [rsp+540h] [rbp+440h]
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+498h]

  v2 = a2;
  *(_OWORD *)v28 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  v5 = a1 + 8;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find<void>(
    a1 + 72,
    v24);
  if ( v24[0] != *(char **)(a1 + 80) )
  {
    for ( i = (_QWORD *)*((_QWORD *)v24[0] + 4); i != *((_QWORD **)v24[0] + 5); i += 2 )
    {
      if ( !v4 || *(_QWORD *)(*i + 24LL) == v4 )
      {
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v28, i);
        v7 = (~v2 & *(_DWORD *)(v5 + 56)) == 0;
        *(_DWORD *)(v5 + 56) &= ~v2;
        *(_BYTE *)(v5 + 53) = !v7;
        v8 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry((Microsoft::Diagnostics::RunningTraceInfo *)v5);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xC2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
            (const char *)(unsigned int)v8);
        if ( *(_BYTE *)(a1 + 61) )
        {
          if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 68LL) )
          {
            LODWORD(v24[0]) = *(_DWORD *)(a1 + 64);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v9,
              (unsigned int)&unk_180406A1A,
              v10,
              v11,
              (__int64)v24);
          }
          if ( v28[1] )
            std::_Ref_count_base::_Decref(v28[1]);
          return 2277838941LL;
        }
        LOWORD(v24[0]) = 1;
        BYTE2(v24[0]) = (_BYTE)v2 == 2;
        LODWORD(v24[0]) = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                            (Microsoft::Diagnostics::TraceSlot *)a1,
                            (struct _GUID *)v5,
                            (char **)v28,
                            (char *)v24);
        if ( SLODWORD(v24[0]) < 0 )
        {
          Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)v5);
        }
        else
        {
          TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v13,
                           v14,
                           v15);
          LOBYTE(v17) = *(_BYTE *)(a1 + 360);
          Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(TraceManager, v17, *((unsigned int *)v28[0] + 8));
        }
        *(_QWORD *)&Src = L"TraceSlot_TraceUnthrottled_0";
        *((_QWORD *)&Src + 1) = 28LL;
        *(_OWORD *)v25 = Src;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v31,
          (__int128 *)v25,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        *(_QWORD *)&Src = L"ScenarioId";
        *((_QWORD *)&Src + 1) = 10LL;
        *(_OWORD *)v25 = Src;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
          (__int64)v31,
          (__int64)v35,
          (__m128i *)v25,
          (char *)v5);
        *(_QWORD *)&Src = *(_QWORD *)(a1 + 24);
        v25[0] = (__int64)L"Hash";
        v25[1] = 4LL;
        v29[0] = (__int64)L"Hash";
        v29[1] = 4LL;
        *(_OWORD *)v27 = *(_OWORD *)v35;
        JsonBuilder::AddValue(v32, &v30, 0, (__int64)v27, (char **)v29, 0xF6u, 8u, (char *)&Src);
        *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
        if ( (_QWORD)Src && v36 )
        {
          *(_OWORD *)v27 = *(_OWORD *)v25;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v31,
            &v30,
            (__int64)v35,
            (__m128i *)v27,
            &Src);
        }
        v29[0] = (__int64)L"ErrorCode";
        v29[1] = 9LL;
        v25[0] = (__int64)L"ErrorCode";
        v25[1] = 9LL;
        *(_OWORD *)v27 = *(_OWORD *)v35;
        JsonBuilder::AddValue(v32, &v30, 0, (__int64)v27, (char **)v25, 0xF7u, 4u, (char *)v24);
        *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
        if ( (_QWORD)Src && v36 )
        {
          *(_OWORD *)v27 = *(_OWORD *)v29;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v31,
            &v30,
            (__int64)v35,
            (__m128i *)v27,
            &Src);
        }
        v23[0] = *(_BYTE *)(a1 + 360);
        v25[0] = (__int64)L"Type";
        v25[1] = 4LL;
        *(_OWORD *)v27 = *(_OWORD *)v35;
        JsonBuilder::AddValue(v32, &v30, 0, (__int64)v27, (char **)v25, 0xF6u, 1u, v23);
        v23[0] = v2;
        v25[0] = (__int64)L"TraceSlotThrottleReason";
        v25[1] = 23LL;
        *(_OWORD *)v27 = *(_OWORD *)v35;
        JsonBuilder::AddValue(v32, &v30, 0, (__int64)v27, (char **)v25, 0xF6u, 1u, v23);
        v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v31);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3F5,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v18);
        v19 = (unsigned int)v24[0];
        if ( SLODWORD(v24[0]) < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F7,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)LODWORD(v24[0]));
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
        Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v33);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v31, v20, v21, v22);
        goto LABEL_31;
      }
    }
  }
  v19 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x3C9,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)0x139F);
LABEL_31:
  if ( v28[1] )
    std::_Ref_count_base::_Decref(v28[1]);
  return v19;
}
