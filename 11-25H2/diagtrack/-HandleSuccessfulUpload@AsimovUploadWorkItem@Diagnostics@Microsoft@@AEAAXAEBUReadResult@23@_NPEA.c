/*
 * XREFs of ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x1800202EC
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B7BEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x18001FE00 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x18001FF74 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x18001FFBC (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ??$_Emplace_back_internal@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXAEB_K@Z @ 0x180020100 (--$_Emplace_back_internal@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@AEAAXAEB_K@Z.c)
 *     ?PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800201B4 (-PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180020244 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800B8E38 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801E6D70 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3,
        struct Microsoft::Diagnostics::Tenant *a4)
{
  const char *v8; // r9
  char v9; // al
  ULONGLONG TickCount64; // rbx
  Microsoft::Diagnostics::AsimovUploadQueue *v11; // rdi
  int FileTimeAsULL; // ebx
  int v13; // eax
  const char *v14; // r9
  __int128 v15; // xmm0
  int v16; // eax
  Microsoft::Diagnostics::BandwidthMonitor *v17; // rcx
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  int v19; // [rsp+20h] [rbp-30h]
  int v20; // [rsp+20h] [rbp-30h]
  int v21[4]; // [rsp+30h] [rbp-20h] BYREF
  int v22[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  ULONGLONG v24; // [rsp+70h] [rbp+20h] BYREF

  Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(this, a2, a4, (const char *)a4);
  if ( *(_BYTE *)this == 1 && !a3 )
  {
    AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(
      *((Microsoft::Diagnostics::BandwidthMonitor **)AsimovUploadQueue + 39),
      *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  }
  if ( a4 )
  {
    Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(
      (__int64)a4,
      *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11),
      *(_BYTE *)this);
  }
  else
  {
    v17 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
                                                      + 40);
    if ( v17 )
      Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v17, *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  }
  v9 = *(_BYTE *)this;
  if ( *(_BYTE *)this )
  {
    if ( v9 == 1 )
    {
      if ( (unsigned int)dword_1804643B0 > 4
        && (qword_1804643C0 & 0x400001000LL) != 0
        && (qword_1804643C8 & 0x400001000LL) == qword_1804643C8 )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          &dword_1804643B0,
          &unk_1803F6D52);
      }
    }
    else
    {
      if ( v9 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x12A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v8);
      if ( (unsigned int)dword_1804643B0 > 4
        && (qword_1804643C0 & 0x400001000LL) != 0
        && (qword_1804643C8 & 0x400001000LL) == qword_1804643C8 )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          &dword_1804643B0,
          &unk_1803F6D1C);
      }
    }
  }
  else if ( (unsigned int)dword_1804643B0 > 4
         && (qword_1804643C0 & 0x400001000LL) != 0
         && (qword_1804643C8 & 0x400001000LL) == qword_1804643C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      &dword_1804643B0,
      &unk_1803F6CE8);
  }
  TickCount64 = GetTickCount64();
  v11 = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v24 = TickCount64;
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v21, (__int64)v11 + 80);
  Microsoft::Diagnostics::AsimovUploadQueue::PurgeUploadTicksQueue(v11);
  std::deque<unsigned __int64>::_Emplace_back_internal<unsigned __int64 const &>((__int64)v11 + 576, (__int64 *)&v24);
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v21);
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  *(_OWORD *)v21 = *(_OWORD *)&off_1803802F8;
  *(_OWORD *)v22 = *(_OWORD *)&off_1803802E8;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v22, (int)v21, FileTimeAsULL, 0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x137,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v13,
      v19);
  if ( *(_BYTE *)this )
  {
    if ( *(_BYTE *)this == 1 )
    {
      v15 = *(_OWORD *)&off_180399480;
    }
    else
    {
      if ( *(_BYTE *)this != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x146,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v14);
      v15 = *(_OWORD *)&off_180380738;
    }
  }
  else
  {
    v15 = *(_OWORD *)&off_180380308;
  }
  *(_OWORD *)v22 = v15;
  *(_OWORD *)v21 = *(_OWORD *)&off_1803802E8;
  v16 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v21, (int)v22, FileTimeAsULL, 0);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v16,
      v20);
}
