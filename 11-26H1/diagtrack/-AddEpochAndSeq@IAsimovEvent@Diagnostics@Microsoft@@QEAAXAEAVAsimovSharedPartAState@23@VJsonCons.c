/*
 * XREFs of ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x180045BEC
 * Callers:
 *     ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x180046194 (-FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAS.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x18026E354 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180108100 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBufferType@23@@Z @ 0x1801732FC (-IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBuffer.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180236A14 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned __int64 v4; // r12
  unsigned __int64 v6; // rdi
  int v8; // eax
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  char *v11; // r14
  __int64 v12; // r15
  unsigned int *v13; // rbx
  unsigned __int64 v14; // rdi
  unsigned int v15; // r12d
  unsigned int v16; // r10d
  unsigned int v17; // r11d
  unsigned int v18; // r15d
  __int64 v19; // r15
  unsigned __int64 v20; // r8
  const wchar_t *v21; // rdx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 *v28; // rsi
  __int64 v29; // r12
  unsigned __int64 v30; // rdi
  __int64 v31; // r14
  unsigned int v32; // r15d
  unsigned __int64 v33; // r10
  const wchar_t *v34; // r8
  unsigned __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rcx
  __int128 *p_Src; // rbx
  __int64 v40; // rcx
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // rdx
  _QWORD *v43; // rbx
  __int64 v44; // r8
  void *v45; // rax
  Microsoft::Diagnostics::LifetimeManager *v46; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  unsigned __int64 v49[2]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v50; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 v51; // [rsp+50h] [rbp-39h] BYREF
  void *v52; // [rsp+58h] [rbp-31h]
  __int128 Src; // [rsp+70h] [rbp-19h] BYREF
  __int128 v54; // [rsp+80h] [rbp-9h]

  v4 = a4;
  v6 = a2;
  v51 = a2;
  LOBYTE(v8) = *(_BYTE *)(a1 + 288);
  if ( (_BYTE)v8 == 2 || (_BYTE)v8 == 1 )
    return v8;
  if ( !*(_BYTE *)(a1 + 289) )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v49[0] = (unsigned __int64)"AddEpochAndSeq";
      *(_QWORD *)&v50 = "m_storageBufferType";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        a1,
        (unsigned int)&unk_18040725D,
        a3,
        a4,
        (__int64)&v50,
        (__int64)v49);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v46);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  v9 = 160LL;
  if ( *(_BYTE *)(a1 + 290) == 2 )
    v9 = 192LL;
  v10 = v9 + v6;
  v11 = (char *)(v9 + v6);
  if ( *(_QWORD *)(v9 + v6 + 24) > 7uLL )
    v11 = *(char **)v10;
  v12 = *(_QWORD *)(v10 + 16);
  if ( (*(_BYTE *)(a1 + 696) & 2) != 0 )
  {
    Src = 0LL;
    v54 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&Src, v11, v12);
    v38 = v6 + 24;
    if ( *(_QWORD *)(v6 + 48) > 7uLL )
      goto LABEL_54;
    while ( 1 )
    {
      v51 = v38;
      v52 = *(void **)(v6 + 40);
      std::wstring::append<std::wstring_view,0>(&Src);
      p_Src = &Src;
      if ( *((_QWORD *)&v54 + 1) > 7uLL )
        p_Src = (__int128 *)Src;
      gsl::details::extent_type<-1>::extent_type<-1>(&v51, v54);
      if ( v51 != -1LL && (p_Src || !v51) && v51 < 0x7FFFFFFFFFFFFFFFLL )
        break;
      _o_terminate(v40);
      __debugbreak();
LABEL_54:
      v38 = *(_QWORD *)(v6 + 24);
    }
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v51,
      p_Src,
      2 * v51);
    *(_QWORD *)&v50 = v4;
    v49[0] = v4;
    v41 = v51;
    SpookyHash::Hash128(v52, v51, v49, (unsigned __int64 *)&v50);
    v42 = v49[0];
    if ( v41 < 0x10 )
      v42 = v49[0] >> (63 - 4 * (unsigned __int8)v41);
    std::_Integral_to_string<wchar_t,unsigned __int64>(&v51, v42);
    v43 = (_QWORD *)(a1 + 624);
    std::wstring::operator=(a1 + 624, &v51);
    std::wstring::_Tidy_deallocate(&v51);
    v45 = *(void **)(a1 + 640);
    if ( *(_QWORD *)(a1 + 648) > 7uLL )
      v43 = (_QWORD *)*v43;
    v51 = (unsigned __int64)v43;
    v52 = v45;
    v49[0] = (unsigned __int64)L"epoch";
    v49[1] = 5LL;
    v13 = (unsigned int *)(a1 + 16);
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v50,
      a1 + 16,
      v44,
      a3,
      (__int64)v49,
      (__int64)&v51);
    std::wstring::_Tidy_deallocate(&Src);
  }
  else
  {
    v13 = (unsigned int *)(a1 + 16);
    if ( *(_QWORD *)a3 != a1 + 16 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)(a1 + 16));
    v14 = *(_QWORD *)v13;
    if ( *(_BYTE *)(*(_QWORD *)v13 + 4LL * *(unsigned int *)(a3 + 8) + 7) < 0xFEu )
      __int2c();
    v15 = 2 * v12;
    if ( (unsigned int)(2 * v12) > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v16 = *(_DWORD *)(a1 + 24);
    LODWORD(v50) = v16;
    v17 = v16 + 6;
    LODWORD(v49[0]) = v16 + 6;
    v18 = v16 + 6 + (((unsigned __int64)v15 + 3) >> 2);
    if ( v18 <= v16 )
LABEL_39:
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(a1 + 28) < v18 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(a1 + 16, v18);
      v16 = v50;
      v17 = v49[0];
    }
    *(_DWORD *)(a1 + 24) = v18;
    v19 = v16;
    v20 = *(_QWORD *)v13;
    *(_DWORD *)(v20 + 4LL * v16) = 0;
    *(_DWORD *)(v20 + 4LL * v16 + 4) &= 0xFF000005;
    *(_DWORD *)(v20 + 4LL * v16 + 4) |= 5u;
    *(_BYTE *)(v20 + 4LL * v16 + 7) = -11;
    v21 = L"epoch";
    v22 = *(_QWORD *)v13;
    if ( v14 != *(_QWORD *)v13 && v14 < (unsigned __int64)L"epoch" && (unsigned __int64)L"epoch" < v14 + 4LL * v16 )
      v21 = (wchar_t *)((char *)L"epoch" + v22 - v14);
    *(_QWORD *)(v20 + 4LL * v16 + 12) = *(_QWORD *)v21;
    *(_WORD *)(v20 + 4LL * v16 + 20) = v21[4];
    *(_DWORD *)(v20 + 4LL * v16 + 8) = v15;
    if ( v11 )
    {
      if ( v14 != v22 && v14 < (unsigned __int64)v11 && (unsigned __int64)v11 < v14 + 4LL * v16 )
        v11 += v22 - v14;
      memcpy_0((void *)(*(_QWORD *)v13 + 4LL * v17), v11, v15);
      v16 = v50;
    }
    v23 = *(unsigned int *)(a3 + 8);
    v24 = *(unsigned int *)(*(_QWORD *)v13 + 4 * v23 + 8);
    *(_DWORD *)(*(_QWORD *)v13 + 4 * v23 + 8) = v16;
    v25 = *(_QWORD *)v13;
    *(_DWORD *)(v25 + 4 * v19) = *(_DWORD *)(*(_QWORD *)v13 + 4 * v24);
    *(_DWORD *)(v25 + 4 * v24) = v16;
    v6 = v51;
  }
  if ( (*(_BYTE *)(a1 + 696) & 2) != 0 )
  {
    LOBYTE(v23) = *(_BYTE *)(a1 + 290);
    v27 = Microsoft::Diagnostics::AsimovSharedPartAState::IncrementAnonymousEventCount(v6, v23);
  }
  else
  {
    v26 = 480LL;
    if ( *(_BYTE *)(a1 + 290) == 2 )
      v26 = 488LL;
    v27 = _InterlockedIncrement64((volatile signed __int64 *)(v26 + v6));
  }
  v28 = (__int64 *)(a1 + 616);
  *v28 = v27;
  if ( *(unsigned int **)a3 != v13 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v13);
  v29 = *(unsigned int *)(a3 + 8);
  v30 = *(_QWORD *)v13;
  if ( *(_BYTE *)(*(_QWORD *)v13 + 4 * v29 + 7) < 0xFEu )
    __int2c();
  v31 = v13[2];
  v32 = v31 + 7;
  if ( (int)v31 + 7 < (unsigned int)v31 )
    goto LABEL_39;
  if ( v13[3] < v32 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v13, v32);
  v13[2] = v32;
  v33 = *(_QWORD *)v13;
  *(_DWORD *)(v33 + 4 * v31) = 0;
  *(_DWORD *)(v33 + 4 * v31 + 4) &= 0xFF000003;
  *(_DWORD *)(v33 + 4 * v31 + 4) |= 3u;
  *(_BYTE *)(v33 + 4 * v31 + 7) = -10;
  v34 = L"seq";
  v35 = *(_QWORD *)v13;
  if ( v30 != *(_QWORD *)v13 && v30 < (unsigned __int64)L"seq" && (unsigned __int64)L"seq" < v30 + 4 * v31 )
    v34 = (wchar_t *)((char *)L"seq" + v35 - v30);
  *(_DWORD *)(v33 + 4 * v31 + 12) = *(_DWORD *)v34;
  *(_WORD *)(v33 + 4 * v31 + 16) = v34[2];
  *(_DWORD *)(v33 + 4 * v31 + 8) = 8;
  if ( v28 )
  {
    if ( v30 != v35 && v30 < (unsigned __int64)v28 && (unsigned __int64)v28 < v30 + 4 * v31 )
      v28 = (__int64 *)((char *)v28 + v35 - v30);
    *(_QWORD *)(*(_QWORD *)v13 + 4LL * (unsigned int)(v31 + 5)) = *v28;
  }
  v36 = *(unsigned int *)(*(_QWORD *)v13 + 4 * v29 + 8);
  *(_DWORD *)(*(_QWORD *)v13 + 4 * v29 + 8) = v31;
  v37 = *(_QWORD *)v13;
  v8 = *(_DWORD *)(*(_QWORD *)v13 + 4 * v36);
  *(_DWORD *)(v37 + 4 * v31) = v8;
  *(_DWORD *)(v37 + 4 * v36) = v31;
  return v8;
}
