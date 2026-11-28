/*
 * XREFs of ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E0148
 * Callers:
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DF124 (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800DFF78 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CBE80 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x1800E04C4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x180185224 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  unsigned int v2; // r14d
  unsigned int dwLowDateTime; // esi
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  unsigned __int64 *v7; // r14
  int v8; // r13d
  int v9; // esi
  unsigned __int64 v10; // rcx
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  unsigned int v14; // ebx
  DWORD v15; // r14d
  int v16; // r8d
  int v17; // r9d
  _TP_TIMER *v18; // rcx
  __int64 v19; // rcx
  Microsoft::Diagnostics::LifetimeManager *v20; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  _FILETIME v22; // [rsp+48h] [rbp-29h] BYREF
  const char *v23; // [rsp+50h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-19h] BYREF
  _FILETIME v25; // [rsp+68h] [rbp-9h] BYREF
  _FILETIME pftDueTime; // [rsp+70h] [rbp-1h] BYREF
  void *UserData; // [rsp+78h] [rbp+7h] BYREF
  int v28; // [rsp+80h] [rbp+Fh]
  int v29; // [rsp+84h] [rbp+13h]
  void *v30; // [rsp+88h] [rbp+17h]
  int v31; // [rsp+90h] [rbp+1Fh]
  int v32; // [rsp+94h] [rbp+23h]

  v2 = -1;
  dwLowDateTime = -1;
  std::_Mutex_base::lock((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v4 = (_QWORD *)*((_QWORD *)this + 11);
  v5 = (_QWORD *)*v4;
  while ( 1 )
  {
    v22.dwLowDateTime = dwLowDateTime;
    LODWORD(v23) = v2;
    if ( v5 == v4 )
      break;
    v6 = v5[2];
    v7 = (unsigned __int64 *)(v6 + 1000);
    if ( *(_BYTE *)(v6 + 984) )
      v8 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(*v7);
    else
      v8 = 0;
    v9 = *(_DWORD *)(v6 + 1040);
    v10 = (unsigned int)GetTickCount64() - v9;
    if ( v10 > *v7 || (dwLowDateTime = *(_DWORD *)v7 - v10, *(_DWORD *)v7 == (_DWORD)v10) )
    {
      dwLowDateTime = 0;
      v2 = 0;
      break;
    }
    v5 = (_QWORD *)*v5;
    v2 = dwLowDateTime + v8;
    if ( dwLowDateTime + v8 < dwLowDateTime )
      v2 = -1;
    if ( v2 >= (unsigned int)v23 )
      v2 = (unsigned int)v23;
    if ( dwLowDateTime >= v22.dwLowDateTime )
      dwLowDateTime = v22.dwLowDateTime;
  }
  _Mtx_unlock((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( v2 < dwLowDateTime )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v22 = (_FILETIME)"RecalculateNextWakeup";
      v23 = "latestAcceptableWakeTimeMillis >= earliestUsefulWakeTimeMillis";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v11,
        (unsigned int)&unk_180419205,
        v12,
        v13,
        (__int64)&v23,
        (__int64)&v22);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v20);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( dwLowDateTime )
  {
    if ( dwLowDateTime == -1 )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)this, 0LL, 0, 0);
      if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 2) != 0 && (qword_1804793D0 & 2) == qword_1804793D0 )
      {
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1804793C0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 2LL;
        v28 = *(unsigned __int16 *)off_1804793C0;
        v30 = &unk_180419113;
        v29 = 2;
        v31 = 39;
        v32 = 1;
        v22.dwLowDateTime = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
    else
    {
      v14 = 32;
      v15 = v2 - dwLowDateTime;
      if ( dwLowDateTime > 0x20 )
        v14 = dwLowDateTime;
      v22 = (_FILETIME)(*(_QWORD *)&Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL() + 10000LL * v14);
      pftDueTime = v22;
      if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 2) != 0 && (qword_1804793D0 & 2) == qword_1804793D0 )
      {
        v25 = v22;
        *(_QWORD *)&EventDescriptor.Id = 10000LL * v14;
        v22.dwLowDateTime = v15;
        LODWORD(v23) = v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          qword_1804793D0 & 2,
          (unsigned int)&unk_18041913B,
          v16,
          v17,
          (__int64)&v23,
          (__int64)&v22,
          (__int64)&EventDescriptor,
          (__int64)&v25);
      }
      SetThreadpoolTimer(*(PTP_TIMER *)this, &pftDueTime, 0, v15);
    }
  }
  else
  {
    v18 = *(_TP_TIMER **)this;
    v22 = 0LL;
    SetThreadpoolTimer(v18, &v22, 0, 0);
    if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 2LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v19,
        &unk_180419240);
  }
}
