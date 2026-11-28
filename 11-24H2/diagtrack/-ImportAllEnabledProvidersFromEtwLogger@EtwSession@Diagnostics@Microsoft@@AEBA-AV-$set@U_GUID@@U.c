/*
 * XREFs of ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180039718
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1800382E0 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800018B4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180039B34 (-EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V-$span@$$CBW4by.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180039D04 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049F00 (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180084C10 (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF568 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D0214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1802DD564 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int16 *i; // rcx
  unsigned __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int *v15; // r8
  unsigned int v16; // r9d
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  unsigned int v22; // [rsp+20h] [rbp-E0h]
  int v23[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B0h]
  const wchar_t *v25; // [rsp+58h] [rbp-A8h] BYREF
  int Src[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+70h] [rbp-90h]
  __int128 v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+90h] [rbp-70h]
  __int128 v30; // [rsp+98h] [rbp-68h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-58h]
  __int64 v32; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v33; // [rsp+B8h] [rbp-48h]
  __int128 v34; // [rsp+C0h] [rbp-40h]
  __int128 v35; // [rsp+D0h] [rbp-30h]
  __int64 v36[3]; // [rsp+E0h] [rbp-20h] BYREF
  int v37; // [rsp+F8h] [rbp-8h] BYREF
  int v38; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v39[24]; // [rsp+118h] [rbp+18h] BYREF
  int v40[4]; // [rsp+130h] [rbp+30h] BYREF
  int v41; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v42[120]; // [rsp+4D0h] [rbp+3D0h] BYREF
  _BYTE v43[80]; // [rsp+548h] [rbp+448h] BYREF
  int v44[4]; // [rsp+598h] [rbp+498h] BYREF
  int v45; // [rsp+5B0h] [rbp+4B0h]
  wil::details::in1diag3 *retaddr; // [rsp+608h] [rbp+508h]

  v36[2] = a2;
  std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>(a2);
  v24 = 1;
  v28 = 0LL;
  v29 = 0LL;
  memset(v23, 0, sizeof(v23));
  v27 = 0u;
  v5 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGuidQueryList);
  i = (unsigned __int16 *)retaddr;
  if ( v5 )
    goto LABEL_28;
  v9 = v28;
  v10 = *((_QWORD *)&v28 + 1) - v28;
  if ( ((BYTE8(v28) - (_BYTE)v28) & 0xF) != 0 )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      *(_QWORD *)Src = "ImportAllEnabledProvidersFromEtwLogger";
      v25 = (const wchar_t *)"providerGuidList.size() % sizeof(GUID) == 0";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)retaddr,
        (__int64)&unk_1803F7670,
        v6,
        v7,
        &v25,
        (const wchar_t **)Src);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)i);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  v11 = v9 + (v10 & 0xFFFFFFFFFFFFFFF0uLL);
  v30 = 0LL;
  v31 = 0LL;
  if ( v9 < v11 )
  {
    while ( v9 )
    {
      v32 = 16LL;
      v33 = v9;
      v12 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGuidQueryInfo);
      Src[0] = v12;
      if ( v12 )
      {
        if ( v12 != 4200 && v12 != 5 )
        {
          if ( (unsigned int)dword_180466348 > 3
            && (qword_180466358 & 0x80u) != 0LL
            && (qword_180466360 & 0x80) == qword_180466360 )
          {
            LODWORD(v25) = v12;
            *(_QWORD *)v23 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              (__int64)&dword_180466348,
              (__int64)&unk_18040E934,
              v13,
              v14,
              v23,
              (__int64)&v25);
          }
          *(_QWORD *)&v34 = L"EtwSession_EnumTraceGuidsEx_TraceGuidQueryInfoError_0";
          *((_QWORD *)&v34 + 1) = 53LL;
          *(_OWORD *)v23 = v34;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (unsigned int)v40,
            (unsigned int)v23,
            0x1000000,
            0,
            0,
            0,
            0);
          *(_QWORD *)&v35 = L"ProviderGuid";
          *((_QWORD *)&v35 + 1) = 12LL;
          *(_OWORD *)v23 = v35;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v40, (int)v44);
          *(_QWORD *)&v27 = L"Win32Error";
          *((_QWORD *)&v27 + 1) = 10LL;
          v36[0] = (__int64)L"Win32Error";
          v36[1] = 10LL;
          *(_OWORD *)v23 = *(_OWORD *)v44;
          JsonBuilder::AddValue((int)&v41, (int)&v37, 0, (int)v23, (__int64)v36, 246, 4, Src);
          LOBYTE(v18) = 0;
          LOBYTE(v19) = 3;
          *(_QWORD *)v23 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v19, 0LL, v18);
          if ( *(_QWORD *)v23 && v45 )
          {
            *(_OWORD *)Src = v27;
            Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
              (int)v40,
              (int)&v38,
              (int)v44,
              (int)Src,
              v23);
          }
          v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v40);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3D9,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v20,
              v22);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
          Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v42);
          Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v40);
        }
      }
      else
      {
        v15 = (unsigned int *)(v30 + 8);
        v16 = 0;
        while ( 2 )
        {
          if ( v16 < *(_DWORD *)v30 )
          {
            for ( i = (unsigned __int16 *)(v15 + 4); ; i += 16 )
            {
              if ( i == (unsigned __int16 *)&v15[8 * v15[1] + 4] )
                goto LABEL_12;
              if ( i[3] == a3 )
                break;
            }
            if ( !*(_DWORD *)i )
            {
LABEL_12:
              v15 = (unsigned int *)((char *)v15 + *v15);
              ++v16;
              continue;
            }
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(a2, v39, v9);
          }
          break;
        }
      }
      v9 += 16LL;
      if ( v9 >= v11 )
        goto LABEL_16;
    }
    v5 = _o_terminate(i);
LABEL_28:
    wil::details::in1diag3::_FailFast_Win32((wil::details::in1diag3 *)i, (void *)0x3B1, v6, (const char *)v5, v22);
  }
LABEL_16:
  std::vector<unsigned char>::_Tidy((__int64)&v30);
  std::vector<unsigned char>::_Tidy((__int64)&v28);
  return a2;
}
