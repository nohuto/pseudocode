/*
 * XREFs of ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B8758
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B7BEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180013A38 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_.c)
 *     ?GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VAadDeviceTokenType@23@@Z @ 0x18001BCAC (-GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_tr.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18002A31C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18008CA78 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18009DAC0 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800B8E38 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x1800C7F3C (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1800C7F7C (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52AC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x180115468 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??1UploadEventBufferHeaders@AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014A264 (--1UploadEventBufferHeaders@AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014A61C (-IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@PEAVTenant@23@@Z @ 0x18014BB8C (-GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@PEAVTenant@23@@Z.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x1801619E0 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x180162370 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18016268C (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018F614 (-BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@PEA_N@Z @ 0x1801E39C4 (-TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpo.c)
 */

// Hidden C++ exception states: #wind=15
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
        Microsoft::Diagnostics::AsimovUploadWorkItem *a1,
        __int64 a2,
        int *a3,
        const char *a4,
        Concurrency::details::_RefCounter **a5,
        struct Microsoft::Diagnostics::Tenant *a6)
{
  char v6; // bl
  Microsoft::Diagnostics::AsimovUploadWorkItem *v9; // rdi
  Microsoft::Diagnostics::AsimovUploadWorkItem *v11; // rcx
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rdi
  _QWORD *AuthenticationIdentity; // rax
  Microsoft::Diagnostics::AsimovUploadWorkItem *v14; // rcx
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  struct Microsoft::Diagnostics::AsimovUploadQueue *v16; // r13
  char v17; // di
  struct Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  __int64 v19; // rdx
  ULONGLONG *v20; // rdi
  ULONGLONG TickCount64; // rax
  ULONGLONG v22; // r13
  int *AuthorizationInfo; // rax
  wchar_t *v24; // rdx
  const wchar_t *v25; // rdx
  struct Microsoft::Diagnostics::AsimovUploadQueue *v26; // rax
  struct Microsoft::Diagnostics::EnterpriseData *v27; // rax
  _QWORD *AadDeviceToken; // rax
  __int64 v29; // rax
  int v30; // edi
  int v31; // r8d
  __int64 v32; // rcx
  Concurrency::details::_RefCounter *v33; // rax
  int v34; // ebx
  Microsoft::Diagnostics::HeartbeatManager *HeartbeatManager; // rax
  struct Microsoft::Diagnostics::Tenant *v36; // rdi
  Microsoft::Diagnostics::HeartBeat *HeartBeat; // rax
  Microsoft::Diagnostics::HeartbeatManager *v38; // rax
  struct Microsoft::Diagnostics::HeartBeat *v39; // rax
  bool v40; // bl
  bool v41; // [rsp+40h] [rbp-C0h] BYREF
  int v42; // [rsp+44h] [rbp-BCh]
  Microsoft::Diagnostics::AsimovUploadWorkItem *v43; // [rsp+48h] [rbp-B8h]
  Concurrency::details::_RefCounter *v44; // [rsp+50h] [rbp-B0h] BYREF
  std::_Ref_count_base *v45[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v46; // [rsp+68h] [rbp-98h] BYREF
  struct Microsoft::Diagnostics::Tenant *v47; // [rsp+70h] [rbp-90h]
  Concurrency::details::_RefCounter **v48; // [rsp+80h] [rbp-80h]
  __int128 v49; // [rsp+90h] [rbp-70h] BYREF
  __int128 v50; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v51; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v53[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v54[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v55[16]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v56; // [rsp+110h] [rbp+10h] BYREF
  __m128i si128; // [rsp+120h] [rbp+20h]
  __int128 v58; // [rsp+130h] [rbp+30h] BYREF
  __m128i v59; // [rsp+140h] [rbp+40h]
  _BYTE v60[32]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v61[4]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v62[32]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v63[32]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v64[8]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v65[32]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v66[32]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v67[32]; // [rsp+230h] [rbp+130h] BYREF
  __int128 v68; // [rsp+250h] [rbp+150h]
  __m128i v69; // [rsp+260h] [rbp+160h]
  _BYTE v70[32]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v71[32]; // [rsp+290h] [rbp+190h] BYREF
  __int128 v72; // [rsp+2B0h] [rbp+1B0h]
  __m128i v73; // [rsp+2C0h] [rbp+1C0h]

  v6 = (char)a4;
  v9 = a1;
  v43 = a1;
  v48 = a5;
  v47 = a6;
  v42 = 0;
  if ( *((_BYTE *)a1 + 128) )
  {
    Concurrency::cancellation_token::_Clear(a5);
    return 1;
  }
  v56 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v56) = 0;
  if ( *(_BYTE *)a3 || (unsigned int)XblaIsConsole() )
  {
    TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        (__int64)a3,
                        a4);
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v60, *(_QWORD *)(a2 + 8) + 8LL);
    v42 = 4;
    v49 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v60);
    AuthenticationIdentity = Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity(
                               (struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 520),
                               v61,
                               &v49);
    std::wstring::operator=((__int64)&v56, (__int64)AuthenticationIdentity);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
    v9 = v43;
  }
  Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
    v11,
    (struct Microsoft::Diagnostics::EndpointTypeState *)a2);
  v41 = 1;
  Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateSevilleCustomRequestField(
    v14,
    (struct Microsoft::Diagnostics::EndpointTypeState *)a2,
    &v41);
  if ( *(_BYTE *)(a2 + 1) == 1 && !v41 )
  {
    *((_BYTE *)v9 + 64) = 1;
    if ( (unsigned int)dword_1804643B0 > 4 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 4096LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1804643B0,
          byte_1803F6C33);
    }
LABEL_11:
    Microsoft::Diagnostics::AsimovHttpClient::BackoffDueToNotReady(*(Microsoft::Diagnostics::AsimovHttpClient **)(a2 + 8));
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v56);
    Concurrency::cancellation_token::_Clear(a5);
    return 0;
  }
  AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v16 = AsimovUploadQueue;
  if ( ((*(_DWORD *)(a2 + 136) + 2147023838) & 0xFFFFFFFB) != 0 )
  {
    *((_QWORD *)AsimovUploadQueue + 36) = 0LL;
  }
  else
  {
    v20 = (ULONGLONG *)((char *)AsimovUploadQueue + 288);
    if ( *((_QWORD *)AsimovUploadQueue + 36) || (TickCount64 = GetTickCount64(), (*v20 = TickCount64) != 0) )
    {
      if ( GetTickCount64() < *v20 + *((_QWORD *)v16 + 35) )
      {
        if ( (unsigned int)dword_1804643B0 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 4096LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_1804643B0,
            byte_1803F6BEF);
        goto LABEL_11;
      }
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180473000, 0LL, 0LL) )
  {
    v17 = 1;
    EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    LOBYTE(v19) = 0;
    Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(EnterpriseData, v19);
  }
  else
  {
    v17 = 0;
  }
  v22 = GetTickCount64();
  v58 = 0LL;
  v59 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v58) = 0;
  if ( (unsigned __int16)(qword_180473112 - 3) <= 1u || *(_BYTE *)(a2 + 1) )
  {
    std::wstring::operator=((char *)&v58, (char *)(a2 + 152));
  }
  else
  {
    AuthorizationInfo = Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                          (__int64)&gs_lifetimeManager,
                          &v46,
                          0);
    v24 = Microsoft::Diagnostics::EnterpriseData::k_customReqFieldProcessor;
    if ( (*AuthorizationInfo & 0x1000) != 0 )
      v24 = Microsoft::Diagnostics::EnterpriseData::k_customReqFieldController;
    std::wstring::assign((char *)&v58, (__int64)v24, 5uLL);
  }
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v64, a2 + 104);
  v25 = L"medium";
  if ( *(_BYTE *)(a2 + 1) != 1 )
    v25 = L"standard";
  std::wstring::wstring((__int64)v65, (__int64)v25);
  v50 = *(_OWORD *)std::string::operator std::string_view(a3 + 10, v53);
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v66, (__int64)&v50);
  v51 = *(_OWORD *)std::string::operator std::string_view(a3 + 2, v54);
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v67, (__int64)&v51);
  v68 = v56;
  v69 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v56) = 0;
  v26 = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  std::wstring::operator std::wstring_view((__int64)v26 + 368);
  std::wstring::wstring((__int64)v70, &v52);
  if ( v17 )
  {
    v27 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    AadDeviceToken = (_QWORD *)Microsoft::Diagnostics::EnterpriseData::GetAadDeviceToken((__int64)v27, (__int64)v55, 0);
    v29 = std::wstring::wstring((__int64)v63, AadDeviceToken);
    v30 = v42 | 1;
  }
  else
  {
    v29 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v62, (__int64)&qword_180470798);
    v30 = v42 | 2;
  }
  v42 = v30;
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v71, v29);
  if ( (v30 & 2) != 0 )
  {
    v30 &= ~2u;
    v42 = v30;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v62);
  }
  if ( (v30 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
  v72 = v58;
  v73 = v59;
  v59 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v58) = 0;
  *(_OWORD *)v45 = 0LL;
  v32 = *(_QWORD *)(a2 + 8);
  v33 = *a5;
  if ( *a5 )
    _InterlockedAdd((volatile signed __int32 *)v33 + 2, 1u);
  v44 = v33;
  LOBYTE(v31) = v6;
  v34 = Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer(
          v32,
          (int)v64,
          v31,
          (int)a3 + 88,
          a3[29],
          (Concurrency::cancellation_token *)&v44,
          (__int64)v45);
  if ( v34 == -2147022992 )
  {
    if ( v45[1] )
      std::_Ref_count_base::_Decref(v45[1]);
LABEL_45:
    Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders::~UploadEventBufferHeaders((Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders *)v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v58);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v56);
    Concurrency::cancellation_token::_Clear(a5);
    return 0;
  }
  HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v36 = v47;
  HeartBeat = Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(HeartbeatManager, v47);
  Microsoft::Diagnostics::HeartBeat::IncreaseVortexHttpAttempts(HeartBeat);
  if ( v34 < 0 )
  {
    v38 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v39 = Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(v38, v36);
    Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkError(
      v43,
      *(const struct Microsoft::Diagnostics::AsimovHttpClient **)(a2 + 8),
      v39,
      v34);
    if ( v45[1] )
      std::_Ref_count_base::_Decref(v45[1]);
    goto LABEL_45;
  }
  v40 = Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkSuccess(
          v43,
          (struct Microsoft::Diagnostics::EndpointTypeState *)a2,
          v22,
          (const struct Microsoft::Diagnostics::ReadResult *)a3,
          v45[0],
          v36);
  if ( v45[1] )
    std::_Ref_count_base::_Decref(v45[1]);
  Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders::~UploadEventBufferHeaders((Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders *)v64);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v58);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v56);
  Concurrency::cancellation_token::_Clear(a5);
  return v40;
}
