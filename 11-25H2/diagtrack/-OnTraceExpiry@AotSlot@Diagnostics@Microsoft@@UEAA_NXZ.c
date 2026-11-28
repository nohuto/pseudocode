/*
 * XREFs of ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1802B24B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800034B8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800D7130 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7504 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1802B1AB8 (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802B296C (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AotSlot::OnTraceExpiry(Microsoft::Diagnostics::AotSlot *this)
{
  char v2; // r12
  __int64 v3; // rax
  char v4; // r14
  char v5; // r15
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  std::_Ref_count_base *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  Microsoft::Diagnostics::TelemetryAssert *v19; // rax
  __int64 v20; // rax
  int v21; // eax
  std::_Ref_count_base *v22; // rdx
  __int64 (__fastcall *v23)(Microsoft::Diagnostics::AotSlot *, char *, GUID *, char *, __int64 *); // rax
  int v24; // eax
  wil::details::in1diag3 *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  int v31[2]; // [rsp+30h] [rbp-48h] BYREF
  std::_Ref_count_base *v32[2]; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v33[2]; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v34; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]
  __int64 v36; // [rsp+B0h] [rbp+38h] BYREF
  const wchar_t *v37; // [rsp+B8h] [rbp+40h] BYREF
  const wchar_t *v38; // [rsp+C0h] [rbp+48h] BYREF
  const wchar_t *v39; // [rsp+C8h] [rbp+50h] BYREF

  if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804643B0,
      byte_180407991);
  v2 = 0;
  if ( !*((_BYTE *)this + 810) )
  {
    *(_OWORD *)v33 = 0LL;
    *(_OWORD *)v32 = 0LL;
    v3 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v3 )
      v3 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v3 && (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::AotSlot *))(*(_QWORD *)this + 40LL))(this) )
    {
      v4 = 1;
      v5 = 1;
      v36 = *((_QWORD *)this + 3);
      if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
             (__int64)this,
             (__int64)this + 8,
             &v36,
             v32,
             0) )
      {
        if ( !v32[0] )
        {
          if ( (unsigned int)dword_1804643B0 > 2 )
          {
            v37 = (const wchar_t *)"OnTraceExpiry";
            v38 = (const wchar_t *)"currentTrace != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              (__int64)"OnTraceExpiry",
              (__int64)&unk_1803F54A0,
              v6,
              v7,
              &v38,
              &v37);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v8,
                                v9,
                                v10);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
        }
      }
      else
      {
        v5 = 0;
      }
      v12 = (__int64 *)Microsoft::Diagnostics::AotSlot::PickAot(this);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v33,
        v12);
      v15 = v34;
      if ( v34 )
        std::_Ref_count_base::_Decref(v34);
      if ( !v33[0] )
      {
        if ( (unsigned int)dword_1804643B0 > 2 )
        {
          v39 = (const wchar_t *)"OnTraceExpiry";
          *(_QWORD *)v31 = "nextTrace != nullptr";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (__int64)v15,
            (__int64)&unk_1803F54A0,
            v13,
            v14,
            (const wchar_t **)v31,
            &v39);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          v19 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v16,
                  v17,
                  v18);
          Microsoft::Diagnostics::TelemetryAssert::Assert(v19);
        }
      }
      if ( v5
        && v32[0]
        && v33[0]
        && Microsoft::Diagnostics::CacheTraceInfo::operator==((__int64)v33[0], (__int64)v32[0]) )
      {
        *((_BYTE *)this + 808) = 0;
        Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration(
          (__int64)this + 8,
          *((_QWORD *)v32[0] + 1),
          (__int64 *)v32);
      }
      else
      {
        v2 = 1;
        *((_BYTE *)this + 808) = 0;
        v20 = *(_QWORD *)this;
        v36 = 0LL;
        v21 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *))(v20 + 32))(
                this,
                &GUID_NULL,
                &GUID_NULL,
                &v36);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x264,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v21);
      }
      v22 = v33[0];
      if ( v33[0] )
      {
LABEL_34:
        v23 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, char *, GUID *, char *, __int64 *))(*(_QWORD *)this + 16LL);
        LOBYTE(v36) = 0;
        if ( v4 )
        {
          v24 = v23(this, (char *)v22 + 40, &GUID_NULL, (char *)v22 + 24, &v36);
          v25 = retaddr;
          if ( v24 < 0 )
          {
            v26 = 620LL;
LABEL_39:
            wil::details::in1diag3::_Log_Hr(
              v25,
              (void *)v26,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)(unsigned int)v24);
          }
        }
        else
        {
          v37 = 0LL;
          v24 = v23(this, (char *)&GUID_NULL, &GUID_NULL, (char *)&v37, &v36);
          v25 = retaddr;
          if ( v24 < 0 )
          {
            v26 = 625LL;
            goto LABEL_39;
          }
        }
        if ( v32[1] )
          std::_Ref_count_base::_Decref(v32[1]);
        if ( v33[1] )
          std::_Ref_count_base::_Decref(v33[1]);
        goto LABEL_44;
      }
    }
    else
    {
      v22 = v33[0];
    }
    v4 = 0;
    goto LABEL_34;
  }
LABEL_44:
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 64LL) )
  {
    LOBYTE(v36) = v2;
    LOBYTE(v37) = *((_BYTE *)this + 810);
    LOBYTE(v27) = (_BYTE)v37;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v27,
      (__int64)&unk_18040794C,
      v28,
      v29,
      (__int64)&v37,
      (__int64)&v36);
  }
  return v2;
}
