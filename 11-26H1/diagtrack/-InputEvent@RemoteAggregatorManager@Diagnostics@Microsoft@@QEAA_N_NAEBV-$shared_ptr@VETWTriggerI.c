/*
 * XREFs of ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060EDC
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004ED8C (-FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005FF04 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18005FFA8 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800619B0 (--$_Try_emplace@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@-$map@V-$ba.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C96C (--1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18007FDDC (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddControlGroupConfigSummaryToSynthetic@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@@Z @ 0x1800B63A8 (-AddControlGroupConfigSummaryToSynthetic@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEA.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z @ 0x1801709CC (-UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z.c)
 *     ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x180195D54 (-AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU2345@@Z @ 0x180273F4C (--$emplace_back@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vector@UBuff.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        char a2,
        const char **a3)
{
  char v6; // r12
  int v7; // r14d
  struct _Mtx_internal_imp_t *v8; // rsi
  __int64 *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 *v12; // rdi
  __int64 *v13; // rsi
  const char *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  char v17; // bl
  __int64 v18; // r8
  unsigned int v19; // edx
  unsigned int v20; // ecx
  char v21; // al
  unsigned __int64 v22; // rdi
  char v23; // bl
  size_t v25; // r8
  int v26; // eax
  const wchar_t *v27; // rcx
  unsigned __int64 v28; // rax
  const wchar_t *v29; // rdx
  unsigned __int64 v30; // r12
  size_t v31; // r12
  const wchar_t *v32; // rdx
  size_t v33; // rsi
  size_t v34; // r8
  int v35; // eax
  int v36; // r8d
  int v37; // r9d
  __int64 v38; // rsi
  __int64 v39; // rax
  std::_Ref_count_base *v40; // rcx
  int v41; // ecx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // r14
  __int64 *v45; // rdi
  __int64 *v46; // rsi
  size_t v47; // r8
  int v48; // eax
  const wchar_t *v49; // rcx
  unsigned __int64 v50; // rax
  const wchar_t *v51; // rdx
  unsigned __int64 v52; // r12
  size_t v53; // r12
  const wchar_t *v54; // rdx
  size_t v55; // rsi
  size_t v56; // r8
  int v57; // eax
  __int64 **v58; // rcx
  __int64 *i; // rax
  __int64 v60; // rsi
  __int64 v61; // rax
  std::_Ref_count_base *v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 *j; // rcx
  ULONGLONG v67; // r14
  char v68; // si
  __int64 v69; // rdi
  __int64 v70; // rdi
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  bool v72; // r8
  const char *v73; // rax
  char v74; // al
  size_t Size; // [rsp+30h] [rbp-D0h]
  char v76; // [rsp+40h] [rbp-C0h]
  const char *UbiTime; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v78; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v79; // [rsp+58h] [rbp-A8h]
  __m128i v80; // [rsp+70h] [rbp-90h] BYREF
  int v81; // [rsp+80h] [rbp-80h]
  int v82; // [rsp+84h] [rbp-7Ch]
  __int128 v83; // [rsp+88h] [rbp-78h] BYREF
  __int64 v84; // [rsp+98h] [rbp-68h]
  unsigned __int64 v85; // [rsp+A0h] [rbp-60h]
  char v86; // [rsp+A8h] [rbp-58h]
  char *v87; // [rsp+B0h] [rbp-50h]
  int v88[4]; // [rsp+C0h] [rbp-40h] BYREF
  void *v89[3]; // [rsp+D0h] [rbp-30h] BYREF
  void *lpMem[3]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v91[16]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v92; // [rsp+110h] [rbp+10h]
  __int128 v93; // [rsp+120h] [rbp+20h]
  _BYTE v94[32]; // [rsp+130h] [rbp+30h] BYREF
  int v95[4]; // [rsp+150h] [rbp+50h] BYREF
  signed __int64 v96[114]; // [rsp+160h] [rbp+60h] BYREF
  char v97[120]; // [rsp+4F0h] [rbp+3F0h] BYREF
  char v98[80]; // [rsp+568h] [rbp+468h] BYREF
  int v99[4]; // [rsp+5B8h] [rbp+4B8h] BYREF
  int v100; // [rsp+5D0h] [rbp+4D0h]

  v6 = 0;
  LODWORD(v87) = 0;
  if ( *((_BYTE *)this + 1912) )
    return 0;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0;
  v76 = 0;
  v82 = 0;
  v7 = 0;
  v81 = 0;
  v8 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832);
  v80.m128i_i64[0] = (__int64)this + 1832;
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
  v80.m128i_i8[8] = 1;
  if ( a2 )
    goto LABEL_9;
  *(_QWORD *)v88 = (char *)this + 2104;
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 2104));
  LOBYTE(v88[2]) = 1;
  v9 = (__int64 *)**((_QWORD **)this + 281);
LABEL_4:
  if ( !*((_BYTE *)v9 + 25) )
  {
    UbiTime = *a3;
    v10 = (*(__int64 (__fastcall **)(const char *))(*(_QWORD *)UbiTime + 120LL))(UbiTime);
    v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 80LL))(v10, v94);
    v12 = (__int64 *)v9[16];
    v13 = (__int64 *)v12[1];
    HIDWORD(v79) = 0;
    while ( 1 )
    {
      if ( *((_BYTE *)v13 + 25) )
      {
        if ( *((_BYTE *)v12 + 25) )
          goto LABEL_48;
        v31 = v12[6];
        v32 = (const wchar_t *)(v12 + 4);
        if ( (unsigned __int64)v12[7] > 7 )
          v32 = *(const wchar_t **)v32;
        v33 = *(_QWORD *)(v11 + 16);
        if ( *(_QWORD *)(v11 + 24) > 7uLL )
          v11 = *(_QWORD *)v11;
        v34 = v33;
        if ( v31 < v33 )
          v34 = v12[6];
        v35 = std::_WChar_traits<wchar_t>::compare((const wchar_t *)v11, v32, v34);
        if ( !v35 )
        {
          if ( v33 >= v31 )
          {
            v6 = 0;
            goto LABEL_49;
          }
          v6 = 0;
LABEL_48:
          v12 = (__int64 *)v9[16];
          goto LABEL_49;
        }
        v6 = 0;
        if ( v35 < 0 )
          goto LABEL_48;
LABEL_49:
        std::wstring::_Tidy_deallocate(v94);
        if ( v12 != (__int64 *)v9[16] )
        {
          v38 = v12[8];
          v39 = v12[9];
          if ( v39 )
            _InterlockedIncrement((volatile signed __int32 *)(v39 + 8));
          v40 = (std::_Ref_count_base *)v12[9];
          if ( v40 )
            std::_Ref_count_base::_Decref(v40);
          v41 = (int)UbiTime;
          if ( !*(_QWORD *)(v38 + 64)
            || (v42 = *((_QWORD *)UbiTime + 126), (v42 & *(_QWORD *)(v38 + 64)) != 0)
            && (*(_QWORD *)(v38 + 72) & v42) == *(_QWORD *)(v38 + 72) )
          {
            if ( UbiTime[1016] <= *(_BYTE *)(v38 + 80) )
            {
              if ( v76 )
              {
                if ( (unsigned int)dword_1804793B8 > 2 )
                {
                  v78 = (__int64)"InputEvent";
                  UbiTime = "!holdingEvent";
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                    v41,
                    (unsigned int)&unk_18040DD30,
                    v36,
                    v37,
                    (__int64)&UbiTime,
                    (__int64)&v78);
                }
                if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
                {
                  TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
                  Microsoft::Diagnostics::TelemetryAssert::AssertEx(TelemetryAssert, 0xFFFFFFFF, v72);
                }
              }
              v76 = 1;
            }
          }
        }
        UbiTime = *a3;
        v43 = (*(__int64 (__fastcall **)(const char *))(*(_QWORD *)UbiTime + 120LL))(UbiTime);
        v44 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v43 + 80LL))(v43, v91);
        v45 = (__int64 *)v9[12];
        v46 = (__int64 *)v45[1];
        HIDWORD(v79) = 0;
        while ( 2 )
        {
          if ( !*((_BYTE *)v46 + 25) )
          {
            v49 = (const wchar_t *)(v46 + 4);
            v50 = *(_QWORD *)(v44 + 16);
            v78 = v50;
            v51 = (const wchar_t *)v44;
            if ( *(_QWORD *)(v44 + 24) > 7uLL )
              v51 = *(const wchar_t **)v44;
            v52 = v46[6];
            if ( (unsigned __int64)v46[7] > 7 )
              v49 = *(const wchar_t **)v49;
            v47 = v46[6];
            if ( v50 < v52 )
              v47 = v50;
            v48 = std::_WChar_traits<wchar_t>::compare(v49, v51, v47);
            if ( v48 )
            {
              v6 = 0;
              if ( v48 >= 0 )
                goto LABEL_62;
LABEL_71:
              v46 += 2;
            }
            else
            {
              if ( v52 < v78 )
              {
                v6 = 0;
                goto LABEL_71;
              }
              v6 = 0;
LABEL_62:
              v45 = v46;
            }
            v46 = (__int64 *)*v46;
            continue;
          }
          break;
        }
        if ( *((_BYTE *)v45 + 25) )
          goto LABEL_84;
        v53 = v45[6];
        v54 = (const wchar_t *)(v45 + 4);
        if ( (unsigned __int64)v45[7] > 7 )
          v54 = *(const wchar_t **)v54;
        v55 = *(_QWORD *)(v44 + 16);
        if ( *(_QWORD *)(v44 + 24) > 7uLL )
          v44 = *(_QWORD *)v44;
        v56 = v55;
        if ( v53 < v55 )
          v56 = v45[6];
        v57 = std::_WChar_traits<wchar_t>::compare((const wchar_t *)v44, v54, v56);
        if ( !v57 )
        {
          if ( v55 >= v53 )
          {
            v6 = 0;
            goto LABEL_85;
          }
          v6 = 0;
LABEL_84:
          v45 = (__int64 *)v9[12];
          goto LABEL_85;
        }
        v6 = 0;
        if ( v57 < 0 )
          goto LABEL_84;
LABEL_85:
        std::wstring::_Tidy_deallocate(v91);
        if ( v45 != (__int64 *)v9[12] )
        {
          v60 = v45[8];
          v61 = v45[9];
          if ( v61 )
            _InterlockedIncrement((volatile signed __int32 *)(v61 + 8));
          v62 = (std::_Ref_count_base *)v45[9];
          if ( v62 )
            std::_Ref_count_base::_Decref(v62);
          if ( !*(_QWORD *)(v60 + 64)
            || (v63 = *((_QWORD *)UbiTime + 126), (v63 & *(_QWORD *)(v60 + 64)) != 0)
            && (*(_QWORD *)(v60 + 72) & v63) == *(_QWORD *)(v60 + 72) )
          {
            if ( UbiTime[1016] <= *(_BYTE *)(v60 + 80) )
            {
              v64 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
                      (char *)this + 1944,
                      lpMem,
                      v9 + 4);
              ++*(_QWORD *)(*(_QWORD *)v64 + 64LL);
              if ( ((*a3)[697] & 0x10) == 0 )
              {
                v65 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
                        (char *)this + 1944,
                        v89,
                        v9 + 4);
                ++*(_QWORD *)(*(_QWORD *)v65 + 72LL);
              }
            }
          }
        }
        v58 = (__int64 **)v9[2];
        if ( *((_BYTE *)v58 + 25) )
        {
          for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v9 = i;
          v9 = i;
        }
        else
        {
          v9 = (__int64 *)v9[2];
          for ( j = *v58; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v9 = j;
        }
        goto LABEL_4;
      }
      v27 = (const wchar_t *)(v13 + 4);
      v28 = *(_QWORD *)(v11 + 16);
      v78 = v28;
      v29 = (const wchar_t *)v11;
      if ( *(_QWORD *)(v11 + 24) > 7uLL )
        v29 = *(const wchar_t **)v11;
      v30 = v13[6];
      if ( (unsigned __int64)v13[7] > 7 )
        v27 = *(const wchar_t **)v27;
      v25 = v13[6];
      if ( v28 < v30 )
        v25 = v28;
      v26 = std::_WChar_traits<wchar_t>::compare(v27, v29, v25);
      if ( v26 )
      {
        v6 = 0;
        if ( v26 >= 0 )
          goto LABEL_26;
      }
      else
      {
        if ( v30 >= v78 )
        {
          v6 = 0;
LABEL_26:
          v12 = v13;
          goto LABEL_27;
        }
        v6 = 0;
      }
      v13 += 2;
LABEL_27:
      v13 = (__int64 *)*v13;
    }
  }
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 2104));
  v14 = *a3;
  if ( v76 )
  {
    v6 = 1;
    *((_BYTE *)v14 + 698) |= 0x20u;
    v73 = a3[1];
    if ( v73 )
      _InterlockedIncrement((volatile signed __int32 *)v73 + 2);
    v83 = *(_OWORD *)a3;
    v8 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832);
    v7 = v81;
  }
  else
  {
    v8 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832);
    v7 = v81;
    if ( (v14[697] & 0x10) == 0 )
      v6 = 1;
LABEL_9:
    v15 = (__int64)*a3;
    if ( v6 )
    {
      v16 = Microsoft::Diagnostics::IAsimovEvent::MoveToAggregatorEvent(v15, (__int64)lpMem);
      v17 = 1;
    }
    else
    {
      v16 = Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(v15, v89);
      v17 = 2;
    }
    v18 = *(_QWORD *)v16;
    v19 = *(_DWORD *)(v16 + 8);
    v20 = *(_DWORD *)(v16 + 12);
    v21 = *(_BYTE *)(v16 + 16);
    *(_QWORD *)v16 = 0LL;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_BYTE *)(v16 + 16) = 0;
    v84 = v18;
    v85 = __PAIR64__(v20, v19);
    v86 = v21;
    JsonInternal::PodVectorBase::Deallocate(0LL);
    if ( (v17 & 2) != 0 )
    {
      v17 &= ~2u;
      JsonInternal::PodVectorBase::Deallocate(v89[0]);
    }
    if ( (v17 & 1) != 0 )
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  }
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 241) - *((_QWORD *)this + 240)) >> 3) >= *((unsigned int *)this + 285) )
  {
    v74 = *((_BYTE *)this + 1960);
    v82 = 1;
    *((_BYTE *)this + 1960) = 1;
    v7 = v74 == 0;
  }
  else
  {
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::emplace_back<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>(
      (char *)this + 1920,
      &v83);
  }
  v22 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 241) - *((_QWORD *)this + 240)) >> 3);
  _Mtx_unlock(v8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1736));
  v23 = *((_BYTE *)this + 1816);
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1736));
  if ( v23 )
  {
    if ( v22 >= *((unsigned int *)this + 284) )
      Microsoft::Diagnostics::RemoteAggregatorManager::FlushAsync(this);
    else
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer((PTP_TIMER *)this);
  }
  v87 = (char *)this + 1968;
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1968));
  *((_DWORD *)this + 513) += v82;
  *((_DWORD *)this + 514) += v7;
  UbiTime = (const char *)Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  if ( (unsigned __int64)&UbiTime[-*((_QWORD *)this + 262)] > 0x218711A000LL )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1736));
    v67 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    v68 = *((_BYTE *)this + 1816);
    v69 = *((_QWORD *)this + 228);
    *((_QWORD *)this + 228) = v67;
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1736));
    Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(this, v68, v67 - v69);
    v78 = (__int64)L"RemoteAggregatorManager_Heartbeat_0";
    v79 = std::_WChar_traits<wchar_t>::length(L"RemoteAggregatorManager_Heartbeat_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v95,
      (__int64)&v78,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v78 = (__int64)L"EventAcceptedCount";
    v79 = std::_WChar_traits<wchar_t>::length(L"EventAcceptedCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v95, v99, &v78, (char *)this + 2048);
    v78 = (__int64)L"EventRejectedBufferFullCount";
    v79 = std::_WChar_traits<wchar_t>::length(L"EventRejectedBufferFullCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v95, v99, &v78, (char *)this + 2052);
    v78 = (__int64)L"BufferFullCount";
    v79 = std::_WChar_traits<wchar_t>::length(L"BufferFullCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v95, v99, &v78, (char *)this + 2056);
    v78 = (__int64)L"FlushSucceededCount";
    v79 = std::_WChar_traits<wchar_t>::length(L"FlushSucceededCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v95, v99, &v78, (char *)this + 2060);
    v70 = std::_WChar_traits<wchar_t>::length(L"LastSendFailureHr");
    v78 = (__int64)L"LastSendFailureHr";
    v79 = v70;
    *(_OWORD *)v88 = *(_OWORD *)v99;
    LODWORD(Size) = 4;
    JsonBuilder::AddValue(v96, v89, 0, (__int64)v88, (char **)&v78, 0xF7u, Size, (char *)this + 2064);
    v78 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( v78 && v100 )
    {
      v80.m128i_i64[0] = (__int64)L"LastSendFailureHr";
      v80.m128i_i64[1] = v70;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (int)v95,
        (int)v89,
        (int)v99,
        (int)&v80,
        &v78);
    }
    v80.m128i_i64[0] = (__int64)L"SendFailureCount";
    v80.m128i_i64[1] = std::_WChar_traits<wchar_t>::length(L"SendFailureCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v95, v99, &v80, (char *)this + 2068);
    v80.m128i_i64[0] = (__int64)L"ChildProcStartCount";
    v80.m128i_i64[1] = std::_WChar_traits<wchar_t>::length(L"ChildProcStartCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v95, v99, &v80, (char *)this + 2088);
    v80.m128i_i64[0] = (__int64)L"ChildProcRunningUbiMillis";
    v80.m128i_i64[1] = std::_WChar_traits<wchar_t>::length(L"ChildProcRunningUbiMillis");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v95,
      (__m128i *)v99,
      &v80,
      (__int64)this + 2072);
    v80.m128i_i64[0] = (__int64)L"ChildProcStoppedUbiMillis";
    v80.m128i_i64[1] = std::_WChar_traits<wchar_t>::length(L"ChildProcStoppedUbiMillis");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v95,
      (__m128i *)v99,
      &v80,
      (__int64)this + 2080);
    Microsoft::Diagnostics::RemoteAggregatorManager::AddControlGroupConfigSummaryToSynthetic(
      this,
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v95);
    if ( Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v95,
           0) >= 0 )
    {
      v92 = 0uLL;
      v93 = 0uLL;
      *((_OWORD *)this + 128) = 0LL;
      *((_OWORD *)this + 129) = v92;
      *((_OWORD *)this + 130) = v93;
      *((_QWORD *)this + 262) = UbiTime;
    }
    std::wstring::_Tidy_deallocate(v98);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v97);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v95);
  }
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1968));
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent::~BufferedEvent((Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)&v83);
  return v6;
}
