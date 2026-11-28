/*
 * XREFs of ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800BD9B4
 * Callers:
 *     ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x1800BCADC (-FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAS.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x180223EF4 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180016578 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18007A8C0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008FE40 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4D8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ?IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBufferType@23@@Z @ 0x180136874 (-IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBuffer.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // r14
  char v8; // al
  int v9; // eax
  bool v10; // cf
  __int64 v11; // rax
  int *v12; // rsi
  __int64 v13; // r12
  int *v14; // rdi
  __int64 v15; // r14
  unsigned int v16; // r15d
  int *v17; // r10
  const wchar_t *v18; // r9
  int *v19; // rdx
  __int64 v20; // rax
  int *v21; // rdx
  __int64 v22; // rcx
  int *v23; // rcx
  int *v24; // r15
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rbx
  unsigned int v28; // r12d
  int *v29; // rsi
  unsigned int v30; // r10d
  unsigned int v31; // r11d
  unsigned int v32; // r14d
  __int64 v33; // r14
  int *v34; // r8
  const wchar_t *v35; // rdx
  int *v36; // r9
  __int64 v37; // rax
  int *v38; // r8
  __int64 v39; // rdx
  volatile signed __int64 *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rcx
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rdx
  Microsoft::Diagnostics::LifetimeManager *v53; // rcx
  __int64 v54; // r8
  const char *v55; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  unsigned __int64 v58; // [rsp+30h] [rbp-A9h] BYREF
  unsigned __int64 v59; // [rsp+38h] [rbp-A1h] BYREF
  _QWORD v60[2]; // [rsp+40h] [rbp-99h] BYREF
  unsigned __int64 v61[2]; // [rsp+50h] [rbp-89h] BYREF
  const wchar_t *v62; // [rsp+60h] [rbp-79h] BYREF
  const wchar_t *v63; // [rsp+68h] [rbp-71h] BYREF
  char *v64[2]; // [rsp+70h] [rbp-69h] BYREF
  unsigned __int64 v65; // [rsp+80h] [rbp-59h] BYREF
  __int128 v66; // [rsp+90h] [rbp-49h] BYREF
  __int128 v67; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v68; // [rsp+B0h] [rbp-29h]
  __int64 v69; // [rsp+B8h] [rbp-21h]
  _QWORD v70[4]; // [rsp+C0h] [rbp-19h] BYREF

  v4 = (unsigned int)a4;
  v5 = a3;
  v61[0] = a3;
  v8 = *(_BYTE *)(a1 + 288);
  v10 = v8 == 1;
  LOBYTE(v9) = v8 - 1;
  if ( v10 || (_BYTE)v9 == 1 )
    return v9;
  if ( !*(_BYTE *)(a1 + 289) )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v62 = (const wchar_t *)"AddEpochAndSeq";
      v63 = (const wchar_t *)"m_storageBufferType";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        a1,
        (__int64)&unk_1803F54A0,
        a3,
        a4,
        &v63,
        &v62);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v53, v52, v54, v55);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  v23 = (int *)(a2 + 192);
  if ( *(_BYTE *)(a1 + 290) != 2 )
    v23 = (int *)(a2 + 160);
  v24 = v23;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v23) )
    v24 = *(int **)v25;
  v26 = *(_QWORD *)(v25 + 16);
  if ( (*(_BYTE *)(a1 + 696) & 2) != 0 )
  {
    v67 = 0LL;
    v68 = 0LL;
    v69 = 0LL;
    std::wstring::_Construct<1,wchar_t *>((char **)&v67, v24, v26);
    v41 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2 + 24);
    std::wstring::append(&v67, v41, *(_QWORD *)(a2 + 40));
    v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v67);
    gsl::details::extent_type<-1>::extent_type<-1>(&v65, v68);
    v44 = v65;
    if ( v65 != -1LL && (v42 || !v65) )
      goto LABEL_56;
    do
    {
      _o_terminate(v43);
      __debugbreak();
LABEL_56:
      ;
    }
    while ( v44 >= 0x7FFFFFFFFFFFFFFFLL );
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v61,
      v42,
      2 * v44);
    v58 = v4;
    v59 = v4;
    v45 = v61[0];
    SpookyHash::Hash128((char *)v61[1], v61[0], &v59, &v58);
    v46 = v59;
    if ( v45 < 0x10 )
      v46 = v59 >> (63 - 4 * (unsigned __int8)v45);
    v47 = std::to_wstring(v70, v46);
    std::wstring::operator=(a1 + 624, v47);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v70) )
      std::wstring::_Deallocate_for_capacity(v48, v70[0], v70[3]);
    v27 = a1 + 16;
    v60[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 624);
    v60[1] = v49;
    v64[0] = (char *)L"epoch";
    v64[1] = (char *)5;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v66,
      (DWORD **)(a1 + 16),
      v50,
      v5,
      v64,
      (__int64)v60);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v67) )
      std::wstring::_Deallocate_for_capacity(v51, v67, v69);
  }
  else
  {
    v27 = a1 + 16;
    v28 = 2 * v26;
    if ( *(_QWORD *)v5 != a1 + 16 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)(a1 + 16));
    v60[0] = *(unsigned int *)(v5 + 8);
    v29 = *(int **)v27;
    if ( *(_BYTE *)(*(_QWORD *)v27 + 4LL * v60[0] + 7) < 0xFEu )
      __int2c();
    if ( v28 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v30 = *(_DWORD *)(a1 + 24);
    LODWORD(v58) = v30;
    v31 = v30 + 6;
    LODWORD(v59) = v30 + 6;
    v32 = v30 + 6 + (((unsigned __int64)v28 + 3) >> 2);
    if ( v32 <= v30 )
LABEL_16:
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(a1 + 28) < v32 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(a1 + 16, v32);
      v30 = v58;
      v31 = v59;
    }
    *(_DWORD *)(a1 + 24) = v32;
    v33 = v30;
    v34 = *(int **)v27;
    v34[v30] = 0;
    v34[v30 + 1] = v34[v30 + 1] & 0xFF000000 ^ 5;
    HIBYTE(v34[v30 + 1]) = -11;
    v35 = L"epoch";
    v36 = *(int **)v27;
    if ( v29 != *(int **)v27 && v29 < (int *)L"epoch" && L"epoch" < (wchar_t *)&v29[v30] )
      v35 = (wchar_t *)((char *)L"epoch" + (char *)v36 - (char *)v29);
    *(_QWORD *)&v34[v30 + 3] = *(_QWORD *)v35;
    LOWORD(v34[v30 + 5]) = v35[4];
    v34[v30 + 2] = v28;
    if ( v24 )
    {
      if ( v29 != v36 && v29 < v24 && v24 < &v29[v30] )
        v24 = (int *)((char *)v24 + (char *)v36 - (char *)v29);
      memcpy_0((void *)(*(_QWORD *)v27 + 4LL * v31), v24, v28);
      v30 = v58;
    }
    v37 = *(unsigned int *)(*(_QWORD *)v27 + 4LL * v60[0] + 8);
    *(_DWORD *)(*(_QWORD *)v27 + 4LL * v60[0] + 8) = v30;
    v38 = *(int **)v27;
    v39 = (unsigned int)v37;
    v38[v33] = *(_DWORD *)(*(_QWORD *)v27 + 4 * v37);
    v38[(unsigned int)v37] = v30;
    v5 = v61[0];
  }
  if ( (*(_BYTE *)(a1 + 696) & 2) != 0 )
  {
    LOBYTE(v39) = *(_BYTE *)(a1 + 290);
    v11 = Microsoft::Diagnostics::AsimovSharedPartAState::IncrementAnonymousEventCount(a2, v39);
  }
  else
  {
    v40 = (volatile signed __int64 *)(a2 + 440);
    if ( *(_BYTE *)(a1 + 290) != 2 )
      v40 = (volatile signed __int64 *)(a2 + 432);
    v11 = _InterlockedIncrement64(v40);
  }
  v12 = (int *)(a1 + 616);
  *(_QWORD *)(a1 + 616) = v11;
  if ( *(_QWORD *)v5 != v27 )
    __int2c();
  JsonBuilder::EnsureRootExists((int **)v27);
  v13 = *(unsigned int *)(v5 + 8);
  v14 = *(int **)v27;
  if ( *(_BYTE *)(*(_QWORD *)v27 + 4 * v13 + 7) < 0xFEu )
    __int2c();
  v15 = *(unsigned int *)(v27 + 8);
  v16 = v15 + 7;
  if ( (int)v15 + 7 < (unsigned int)v15 )
    goto LABEL_16;
  if ( *(_DWORD *)(v27 + 12) < v16 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v27, v16);
  *(_DWORD *)(v27 + 8) = v16;
  v17 = *(int **)v27;
  v17[v15] = 0;
  v17[v15 + 1] = v17[v15 + 1] & 0xFF000000 ^ 3;
  HIBYTE(v17[v15 + 1]) = -10;
  v18 = L"seq";
  v19 = *(int **)v27;
  if ( v14 != *(int **)v27 && v14 < (int *)L"seq" && L"seq" < (wchar_t *)&v14[v15] )
    v18 = (wchar_t *)((char *)L"seq" + (char *)v19 - (char *)v14);
  v17[v15 + 3] = *(_DWORD *)v18;
  LOWORD(v17[v15 + 4]) = v18[2];
  v17[v15 + 2] = 8;
  if ( v12 )
  {
    if ( v14 != v19 && v14 < v12 && v12 < &v14[v15] )
      v12 = (int *)((char *)v12 + (char *)v19 - (char *)v14);
    *(_QWORD *)(*(_QWORD *)v27 + 4LL * (unsigned int)(v15 + 5)) = *(_QWORD *)v12;
  }
  v20 = *(unsigned int *)(*(_QWORD *)v27 + 4 * v13 + 8);
  *(_DWORD *)(*(_QWORD *)v27 + 4 * v13 + 8) = v15;
  v21 = *(int **)v27;
  v22 = (unsigned int)v20;
  v9 = *(_DWORD *)(*(_QWORD *)v27 + 4 * v20);
  v21[v15] = v9;
  v21[v22] = v15;
  return v9;
}
