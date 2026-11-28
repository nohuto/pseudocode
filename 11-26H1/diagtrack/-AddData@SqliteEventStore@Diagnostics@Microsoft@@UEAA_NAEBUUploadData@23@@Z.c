/*
 * XREFs of ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x180107050
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180107424 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180107F60 (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18010864C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??0ResultException@wil@@QEAA@J@Z @ 0x1801086B4 (--0ResultException@wil@@QEAA@J@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801087A4 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x180108834 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B438 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _o___std_exception_destroy_0 @ 0x1801FF7A2 (_o___std_exception_destroy_0.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x18032DA4C (McTemplateU0zqg_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::SqliteEventStore::AddData(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::UploadData *a2)
{
  const wchar_t *v2; // rsi
  Microsoft::Diagnostics::LifetimeManager *v3; // r12
  char *v6; // rbx
  Microsoft::Diagnostics::LifetimeManager *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  char v10; // al
  char v11; // al
  char v12; // al
  char *v13; // rsi
  double *v14; // rcx
  double v15; // xmm0_8
  bool v16; // cf
  int v17; // eax
  Microsoft::Diagnostics::LifetimeManager *v19; // rcx
  __int64 **TenantManager; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  const wchar_t *v25; // rdi
  Microsoft::Diagnostics::LifetimeManager *v26; // rcx
  __int64 v27; // r8
  const char *v28; // r9
  Microsoft::Diagnostics::TelemetryAssert *v29; // rax
  __int64 v30; // rdx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v32; // rdx
  Microsoft::Diagnostics::TelemetryAssert *v33; // rax
  __int64 v34; // rdx
  Microsoft::Diagnostics::LifetimeManager *v35; // rcx
  __int64 v36; // r8
  Microsoft::Diagnostics::TelemetryAssert *v37; // rax
  __m128i v38; // [rsp+30h] [rbp-D0h] BYREF
  void **v39; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v40[24]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v41; // [rsp+60h] [rbp-A0h]
  _BYTE v42[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v43[48]; // [rsp+100h] [rbp+0h] BYREF
  const wchar_t *v44; // [rsp+140h] [rbp+40h] BYREF
  const wchar_t *v45; // [rsp+150h] [rbp+50h] BYREF
  char *v46; // [rsp+158h] [rbp+58h]

  v6 = (char *)this + 8;
  v46 = (char *)this + 8;
  if ( _Mtx_lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
  }
  else if ( *((_DWORD *)v6 + 19) != 0x7FFFFFFF )
  {
    v10 = *(_BYTE *)a2;
    v2 = (const wchar_t *)"AddData";
    v3 = (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager;
    if ( !*(_BYTE *)a2 )
      goto LABEL_4;
    goto LABEL_33;
  }
  *((_DWORD *)v6 + 19) = 2147483646;
  std::_Throw_Cpp_error(6);
LABEL_33:
  if ( v10 != 1 )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v44 = v2;
      v45 = (const wchar_t *)"uploadData.Persistence == TriggerPersistence::Normal || uploadData.Persistence == TriggerPe"
                             "rsistence::Critical";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v7,
        byte_180425292,
        v8,
        (__int64)v9,
        &v45,
        &v44);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady(v3) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v7, v30, v8, v9);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
LABEL_4:
  v11 = *((_BYTE *)a2 + 1);
  if ( v11 && (unsigned __int8)(v11 - 1) > 1u )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v44 = v2;
      v45 = (const wchar_t *)"uploadData.Latency == TriggerLatency::Normal || uploadData.Latency == TriggerLatency::CostD"
                             "eferred || uploadData.Latency == TriggerLatency::Realtime";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v7,
        byte_180425257,
        v8,
        (__int64)v9,
        &v45,
        &v44);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady(v3) )
    {
      v33 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v7, v32, v8, v9);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v33);
    }
  }
  if ( !*((_BYTE *)a2 + 72) || (v12 = *((_BYTE *)a2 + 73)) != 0 && (unsigned __int8)(v12 - 1) > 2u )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v44 = v2;
      v45 = (const wchar_t *)"uploadData.Type && (*uploadData.Type == StorageBufferType::WindowsTelemetry || *uploadData."
                             "Type == StorageBufferType::FunctionalData || *uploadData.Type == StorageBufferType::Seville"
                             " || *uploadData.Type == StorageBufferType::Aria)";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v7,
        byte_18042521C,
        v8,
        (__int64)v9,
        &v45,
        &v44);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady(v3) )
    {
      v37 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v35, v34, v36, v9);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v37);
    }
  }
  v13 = (char *)this + 96;
  v14 = (double *)*((_QWORD *)this + 12);
  v15 = v14[2];
  v16 = v15 < 90.0;
  if ( v15 > 90.0 )
  {
    if ( !*((_BYTE *)a2 + 1) && !*(_BYTE *)a2 )
    {
      LOBYTE(v9) = *(_BYTE *)a2;
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*((_QWORD *)this + 11), 1LL, 0LL, v9);
      if ( *((_BYTE *)a2 + 73) == 2 && !Microsoft::Diagnostics::LifetimeManager::IsInProc(v3) )
      {
        v44 = 0LL;
        TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(v19);
        v38 = *(__m128i *)&off_1803B1910;
        Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v38, &v44);
        v25 = v44;
        if ( !v44 )
        {
          if ( (unsigned int)dword_1804793B8 > 2 )
          {
            v44 = (const wchar_t *)"AddData";
            v45 = (const wchar_t *)"sevilleTenant != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v22,
              byte_1804251E1,
              v23,
              v24,
              &v45,
              &v44);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady(v3) )
          {
            v29 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v26, v21, v27, v28);
            Microsoft::Diagnostics::TelemetryAssert::Assert(v29);
          }
        }
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
          McTemplateU0zqg_EventWriteTransfer(
            (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
            v21,
            *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180488482],
            *((_DWORD *)v25 + 23),
            *(_QWORD *)(*((_QWORD *)this + 12) + 16LL));
      }
      goto LABEL_17;
    }
    v16 = v15 < 90.0;
  }
  if ( v16 )
  {
    if ( v15 < 90.0 && *((_BYTE *)a2 + 1) != 2 )
    {
      Microsoft::Diagnostics::SqlConnection::TryBeginTransaction((Microsoft::Diagnostics::SqlConnection *)v14);
      v13 = (char *)this + 96;
    }
  }
  else
  {
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted((Microsoft::Diagnostics::SqlConnection *)v14);
  }
  v17 = Microsoft::Diagnostics::SqliteTable::Write(
          *((Microsoft::Diagnostics::SqliteTable **)this + 13),
          a2,
          *(double *)(*(_QWORD *)v13 + 16LL));
  if ( v17 >= 0 )
  {
    _Mtx_unlock((_Mtx_t)v6);
    return 1;
  }
  wil::ResultException::ResultException((wil::ResultException *)&v39, v17);
  if ( (v41 & 0xFFFF00FF) == 0x87AF000B )
    (*(void (__fastcall **)(Microsoft::Diagnostics::SqliteEventStore *, _QWORD, _QWORD))(*(_QWORD *)this + 112LL))(
      this,
      v41,
      0LL);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v43);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v42);
  v39 = &std::exception::`vftable';
  o___std_exception_destroy_0(v40);
LABEL_17:
  _Mtx_unlock((_Mtx_t)v6);
  return 0;
}
