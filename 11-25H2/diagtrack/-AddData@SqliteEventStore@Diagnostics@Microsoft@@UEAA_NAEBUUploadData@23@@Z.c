/*
 * XREFs of ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x1800BAB00
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x1800B96A0 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     ??0ResultException@wil@@QEAA@J@Z @ 0x1800BA80C (--0ResultException@wil@@QEAA@J@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800BA8FC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BA9DC (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x1800BAE84 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BC82C (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C76F0 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _o___std_exception_destroy_0 @ 0x18019B1B2 (_o___std_exception_destroy_0.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x1803116D4 (McTemplateU0zqg_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::SqliteEventStore::AddData(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::UploadData *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  Microsoft::Diagnostics::LifetimeManager *v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  char v8; // di
  char *v9; // rsi
  double *v10; // rcx
  double v11; // xmm0_8
  bool v12; // cf
  int v13; // eax
  __int64 v15; // rdx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v17; // rdx
  Microsoft::Diagnostics::TelemetryAssert *v18; // rax
  __int64 v19; // rdx
  Microsoft::Diagnostics::LifetimeManager *v20; // rcx
  __int64 v21; // r8
  const char *v22; // r9
  Microsoft::Diagnostics::TelemetryAssert *v23; // rax
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  const wchar_t *v29; // rsi
  Microsoft::Diagnostics::LifetimeManager *v30; // rcx
  __int64 v31; // r8
  const char *v32; // r9
  Microsoft::Diagnostics::TelemetryAssert *v33; // rax
  __m128i v34; // [rsp+30h] [rbp-D0h] BYREF
  void **v35; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v36[24]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v37; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v38; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v39; // [rsp+100h] [rbp+0h] BYREF
  const wchar_t *v40; // [rsp+150h] [rbp+50h] BYREF
  const wchar_t *v41; // [rsp+158h] [rbp+58h] BYREF
  char *v42; // [rsp+160h] [rbp+60h]

  v4 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v42 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  v8 = 0;
  if ( *(_BYTE *)a2 >= 2u )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v40 = (const wchar_t *)"AddData";
      v41 = (const wchar_t *)"uploadData.Persistence == TriggerPersistence::Normal || uploadData.Persistence == TriggerPe"
                             "rsistence::Critical";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v5,
        (__int64)&unk_1803F54A0,
        v6,
        (__int64)v7,
        &v41,
        &v40);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v5, v15, v6, v7);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( *((_BYTE *)a2 + 1) >= 3u )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v40 = (const wchar_t *)"AddData";
      v41 = (const wchar_t *)"uploadData.Latency == TriggerLatency::Normal || uploadData.Latency == TriggerLatency::CostD"
                             "eferred || uploadData.Latency == TriggerLatency::Realtime";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v5,
        (__int64)&unk_1803F54A0,
        v6,
        (__int64)v7,
        &v41,
        &v40);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v18 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v5, v17, v6, v7);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v18);
    }
  }
  if ( !*((_BYTE *)a2 + 72) || *((_BYTE *)a2 + 73) >= 4u )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v40 = (const wchar_t *)"AddData";
      v41 = (const wchar_t *)"uploadData.Type && (*uploadData.Type == StorageBufferType::WindowsTelemetry || *uploadData."
                             "Type == StorageBufferType::FunctionalData || *uploadData.Type == StorageBufferType::Seville"
                             " || *uploadData.Type == StorageBufferType::Aria)";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v5,
        (__int64)&unk_1803F54A0,
        v6,
        (__int64)v7,
        &v41,
        &v40);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v23 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v20, v19, v21, v22);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v23);
    }
  }
  v9 = (char *)this + 48;
  v10 = (double *)*((_QWORD *)this + 6);
  v11 = v10[2];
  v12 = v11 < 90.0;
  if ( v11 <= 90.0 )
    goto LABEL_6;
  if ( *((_BYTE *)a2 + 1) || *(_BYTE *)a2 )
  {
    v12 = v11 < 90.0;
LABEL_6:
    if ( v12 )
    {
      if ( v11 < 90.0 && *((_BYTE *)a2 + 1) != 2 )
      {
        Microsoft::Diagnostics::SqlConnection::TryBeginTransaction((Microsoft::Diagnostics::SqlConnection *)v10);
        v9 = (char *)this + 48;
      }
    }
    else
    {
      Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted((Microsoft::Diagnostics::SqlConnection *)v10);
    }
    v13 = Microsoft::Diagnostics::SqliteTable::Write(
            *((Microsoft::Diagnostics::SqliteTable **)this + 7),
            a2,
            *(double *)(*(_QWORD *)v9 + 16LL));
    if ( v13 < 0 )
    {
      wil::ResultException::ResultException((wil::ResultException *)&v35, v13);
      if ( (v37 & 0xFFFF00FF) == 0x87AF000B )
        (*(void (__fastcall **)(Microsoft::Diagnostics::SqliteEventStore *, _QWORD, _QWORD))(*(_QWORD *)this + 112LL))(
          this,
          v37,
          0LL);
      wil::details::shared_buffer::reset(&v39);
      wil::details::shared_buffer::reset(&v38);
      v35 = &std::exception::`vftable';
      o___std_exception_destroy_0(v36);
    }
    else
    {
      v8 = 1;
    }
    _Mtx_unlock(v4);
    return v8;
  }
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*((_DWORD **)this + 5), 1, 0, *(_BYTE *)a2);
  if ( *((_BYTE *)a2 + 73) == 2 && (unsigned __int16)(qword_180473112 - 3) > 1u )
  {
    v40 = 0LL;
    TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v34 = *(__m128i *)&off_1803A1600;
    Microsoft::Diagnostics::TenantManager::GetTenant((__int64)TenantManager, &v34, &v40);
    v29 = v40;
    if ( !v40 )
    {
      if ( (unsigned int)dword_1804643B0 > 2 )
      {
        v40 = (const wchar_t *)"AddData";
        v41 = (const wchar_t *)"sevilleTenant != nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v26,
          (__int64)&unk_1803F54A0,
          v27,
          v28,
          &v41,
          &v40);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v33 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v30, v25, v31, v32);
        Microsoft::Diagnostics::TelemetryAssert::Assert(v33);
      }
    }
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zqg_EventWriteTransfer(
        (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
        v25,
        (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180473112],
        *((_DWORD *)v29 + 11),
        *(_QWORD *)(*((_QWORD *)this + 6) + 16LL));
  }
  _Mtx_unlock(v4);
  return 0;
}
