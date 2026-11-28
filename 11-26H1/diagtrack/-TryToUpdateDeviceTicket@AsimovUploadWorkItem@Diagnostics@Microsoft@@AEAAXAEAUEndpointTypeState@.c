/*
 * XREFs of ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x1801B1DF0
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180117D60 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800293C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregationManager@23@XZ @ 0x1800C96D4 (-GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregat.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800CCEAC (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800E06F8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B438 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019F5F0 (-IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180272578 (-AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointTypeState *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *v6; // rdi
  unsigned __int64 v7; // r14
  ULONGLONG TickCount64; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  ULONGLONG v11; // r15
  __int64 v12; // r9
  int *v13; // rbx
  int Ticket; // eax
  Microsoft::Diagnostics::SyntheticAggregationManager *SyntheticAggregationManager; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  Microsoft::Diagnostics::SyntheticAggregationManager *v19; // rax
  _DWORD *v20; // rax
  int v21; // eax
  _DWORD v22[4]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v23; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG v25; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v26[1128]; // [rsp+70h] [rbp-90h] BYREF
  char v27[56]; // [rsp+4D8h] [rbp+3D8h] BYREF
  char v28[32]; // [rsp+510h] [rbp+410h] BYREF
  __m128i *v29; // [rsp+530h] [rbp+430h]
  __int64 v30; // [rsp+538h] [rbp+438h]
  _DWORD *v31; // [rsp+540h] [rbp+440h]
  __int64 v32; // [rsp+548h] [rbp+448h]
  ULONGLONG *v33; // [rsp+550h] [rbp+450h]
  __int64 v34; // [rsp+558h] [rbp+458h]
  unsigned __int64 *v35; // [rsp+560h] [rbp+460h]
  __int64 v36; // [rsp+568h] [rbp+468h]
  wil::details::in1diag3 *retaddr; // [rsp+5A8h] [rbp+4A8h]

  if ( !Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
    || *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v3,
                    v4,
                    v5)
       + 440) )
  {
    v6 = (_QWORD *)((char *)a2 + 104);
    v7 = *((_QWORD *)a2 + 18) + 5000LL;
    TickCount64 = GetTickCount64();
    v11 = TickCount64;
    v12 = *((_QWORD *)a2 + 18);
    if ( !v12 || (v13 = (int *)((char *)a2 + 136), *((int *)a2 + 34) < 0) || TickCount64 > v7 )
    {
      if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 4352LL) )
      {
        v24 = v7;
        v25 = v11;
        v22[0] = *((_DWORD *)a2 + 34);
        v23.m128i_i64[0] = v12;
        v35 = &v24;
        v36 = 8LL;
        v33 = &v25;
        v34 = 8LL;
        v31 = v22;
        v32 = 4LL;
        v29 = &v23;
        v30 = 8LL;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1804793B8,
          byte_180407530,
          0LL,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v28);
      }
      *((_QWORD *)a2 + 18) = v11;
      Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((__int64)a2 + 24, (char *)a2 + 104, v10, v12);
      v12 = (unsigned int)Ticket;
      v13 = (int *)((char *)a2 + 136);
      *((_DWORD *)a2 + 34) = Ticket;
      if ( Ticket < 0 )
      {
        if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 4352LL) )
        {
          v22[0] = v12;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1804793B8,
            (__int64)&unk_1804074E9,
            v10,
            v12,
            (__int64)v22);
        }
        *((_QWORD *)a2 + 15) = 0LL;
        if ( *((_QWORD *)a2 + 16) > 7uLL )
          v6 = (_QWORD *)*v6;
        *(_WORD *)v6 = 0;
      }
    }
    if ( *v13 < 0 )
    {
      SyntheticAggregationManager = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v9,
                                      v10,
                                      (const char *)v12);
      if ( Microsoft::Diagnostics::SyntheticAggregationManager::IsSyntheticAggregationEnabled(SyntheticAggregationManager) )
      {
        v19 = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v16,
                v17,
                v18);
        Microsoft::Diagnostics::SyntheticAggregationManager::AddQueryMsaFailedEventToBuffer(v19, *v13);
      }
      else
      {
        v23.m128i_i64[0] = (__int64)L"AsimovUploader_QueryMsaDeviceTicketFailed_0";
        v23.m128i_i64[1] = 43LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v26,
          (__int64)&v23,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v23.m128i_i64[0] = (__int64)L"ErrorCode";
        v23.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v26, (__int64)v27, &v23, (char *)v13);
        v23 = 0LL;
        v20 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                v22,
                (__int64)&v23);
        v21 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
                *v20);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x279,
            (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)(unsigned int)v21);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
      }
    }
  }
}
