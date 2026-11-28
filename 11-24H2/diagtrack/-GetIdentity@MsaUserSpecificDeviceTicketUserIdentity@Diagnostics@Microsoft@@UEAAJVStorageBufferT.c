/*
 * XREFs of ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x1802633F0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800B8DF8 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED4C0 (--1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@@Z @ 0x18014E4BC (-GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016665C (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA?AU_GUID@@XZ @ 0x18020938C (-GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA-AU_GUID@@XZ.c)
 *     ??0DeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@@Z @ 0x18022981C (--0DeviceTicket@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::GetIdentity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        _BYTE *a5)
{
  char v6; // bl
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  __int64 v8; // r8
  const char *v9; // r9
  int Ticket; // eax
  unsigned int v11; // ebx
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int128 v15; // [rsp+28h] [rbp-100h] BYREF
  __int128 v16; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v17; // [rsp+50h] [rbp-D8h] BYREF
  struct _GUID v18; // [rsp+60h] [rbp-C8h] BYREF
  _OWORD v19[2]; // [rsp+80h] [rbp-A8h] BYREF
  _BYTE v20[16]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-78h]
  _BYTE v22[80]; // [rsp+C0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v6 = a2;
  *a5 = 1;
  AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
  LOBYTE(v8) = v6;
  Microsoft::Diagnostics::AsimovUploadQueue::GetTargetEndpointTicketUrl(
    (__int64)AsimovUploadQueue,
    (__int64)v20,
    v8,
    v9);
  if ( v21 )
  {
    v15 = (__int128)*Microsoft::Diagnostics::SettingsManager::GetMsaTokenClientIdGuid(&v18);
    v16 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_msaTicketPolicy;
    v17 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v20);
    Microsoft::Diagnostics::DeviceTicket::DeviceTicket((__int64)v22, &v17, &v16, &v15);
    v19[0] = 0LL;
    v19[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v19[0]) = 0;
    Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((__int64)v22, (char *)v19);
    v11 = Ticket;
    if ( Ticket >= 0 )
    {
      std::wstring::operator=((__int64)a4, (__int64)v19);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
      Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo::~MetricGroupInfo((Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v22);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26,
        (int)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
        (const char *)(unsigned int)Ticket);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
      Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo::~MetricGroupInfo((Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v22);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
      return v11;
    }
  }
  else
  {
    if ( (unsigned int)dword_180466348 > 3 && tlgKeywordOn((__int64)&dword_180466348, 256LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v13,
        byte_180401DA4);
    std::wstring::operator=(a4, (char *)&qword_1804728F8);
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x32,
            (int)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
            (const char *)0xD);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    return v14;
  }
}
