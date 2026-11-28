/*
 * XREFs of ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x180162370
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B8758 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800B8E38 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180103864 (-IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregationManager@23@XZ @ 0x18014F79C (-GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregat.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180165A1C (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180228A80 (-AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointTypeState *a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 v5; // rsi
  ULONGLONG TickCount64; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  ULONGLONG v9; // r14
  const char *v10; // r9
  int *v11; // rbx
  __int64 v12; // r9
  int Ticket; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  Microsoft::Diagnostics::SyntheticAggregationManager *SyntheticAggregationManager; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  Microsoft::Diagnostics::SyntheticAggregationManager *v20; // rax
  int v21; // eax
  _DWORD v22[4]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v23; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v24; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  ULONGLONG v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v29[1128]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v30[3]; // [rsp+4F8h] [rbp+3F8h] BYREF
  char v31[32]; // [rsp+530h] [rbp+430h] BYREF
  __int64 *v32; // [rsp+550h] [rbp+450h]
  int v33; // [rsp+558h] [rbp+458h]
  int v34; // [rsp+55Ch] [rbp+45Ch]
  _DWORD *v35; // [rsp+560h] [rbp+460h]
  int v36; // [rsp+568h] [rbp+468h]
  int v37; // [rsp+56Ch] [rbp+46Ch]
  ULONGLONG *v38; // [rsp+570h] [rbp+470h]
  int v39; // [rsp+578h] [rbp+478h]
  int v40; // [rsp+57Ch] [rbp+47Ch]
  unsigned __int64 *v41; // [rsp+580h] [rbp+480h]
  int v42; // [rsp+588h] [rbp+488h]
  int v43; // [rsp+58Ch] [rbp+48Ch]
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+4B8h]

  if ( (unsigned __int16)(qword_180473112 - 3) > 1u
    || *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    (__int64)a2,
                    a3,
                    a4)
       + 296) )
  {
    v5 = *((_QWORD *)a2 + 18) + 5000LL;
    TickCount64 = GetTickCount64();
    v9 = TickCount64;
    v10 = (const char *)*((_QWORD *)a2 + 18);
    if ( !v10 || (v11 = (int *)((char *)a2 + 136), *((int *)a2 + 34) < 0) || TickCount64 > v5 )
    {
      if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 4352LL) )
      {
        v26 = v5;
        v27 = v9;
        v22[0] = *((_DWORD *)a2 + 34);
        v28 = v12;
        v41 = &v26;
        v42 = 8;
        v43 = 0;
        v38 = &v27;
        v39 = 8;
        v40 = 0;
        v35 = v22;
        v36 = 4;
        v37 = 0;
        v32 = &v28;
        v33 = 8;
        v34 = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1804643B0,
          byte_1803F6B6F,
          0LL,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v31);
      }
      *((_QWORD *)a2 + 18) = v9;
      Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((char *)a2 + 24, (char *)a2 + 104);
      v10 = (const char *)(unsigned int)Ticket;
      v11 = (int *)((char *)a2 + 136);
      *((_DWORD *)a2 + 34) = Ticket;
      if ( Ticket < 0 )
      {
        if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 4352LL) )
        {
          v22[0] = v15;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1804643B0,
            byte_1803F6B28,
            v14,
            v15,
            (__int64)v22);
        }
        std::wstring::_Eos((__int64)a2 + 104);
      }
    }
    if ( *v11 < 0 )
    {
      SyntheticAggregationManager = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v7,
                                      v8,
                                      v10);
      if ( Microsoft::Diagnostics::SyntheticAggregationManager::IsSyntheticAggregationEnabled(SyntheticAggregationManager) )
      {
        v20 = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v17,
                v18,
                v19);
        Microsoft::Diagnostics::SyntheticAggregationManager::AddQueryMsaFailedEventToBuffer(v20, *v11);
      }
      else
      {
        *(_QWORD *)&v24 = L"AsimovUploader_QueryMsaDeviceTicketFailed_0";
        *((_QWORD *)&v24 + 1) = 43LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v29,
          &v24,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v23.m128i_i64[0] = (__int64)L"ErrorCode";
        v23.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v29, v30, &v23, (char *)v11);
        v23 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v25,
          (unsigned __int64)&v23);
        v21 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v29);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x27A,
            (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)(unsigned int)v21);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v29);
      }
    }
  }
}
