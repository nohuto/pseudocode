/*
 * XREFs of ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180025CD0
 * Callers:
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180025C2C (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180293C0C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180293EAC (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180026050 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x18012E4FC (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  unsigned int v2; // r14d
  unsigned int v3; // esi
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // r13
  unsigned __int64 *v7; // r15
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // ebx
  DWORD v15; // r14d
  _FILETIME v16; // rax
  int v17; // r8d
  int v18; // r9d
  Microsoft::Diagnostics::LifetimeManager *v19; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  _FILETIME pftDueTime; // [rsp+40h] [rbp-18h] BYREF
  _FILETIME v22; // [rsp+A0h] [rbp+48h] BYREF
  const wchar_t *v23; // [rsp+A8h] [rbp+50h] BYREF
  _FILETIME v24; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+60h] BYREF

  v2 = -1;
  v3 = -1;
  std::_Mutex_base::lock((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v4 = (_QWORD *)*((_QWORD *)this + 5);
  v5 = (_QWORD *)*v4;
  while ( v5 != v4 )
  {
    v6 = v5[2];
    v7 = (unsigned __int64 *)(v6 + 1000);
    if ( *(_BYTE *)(v6 + 984) )
      v22 = (_FILETIME)Microsoft::Diagnostics::Utils::Time::CalculateTolerance(*v7);
    else
      v22.dwLowDateTime = 0;
    v8 = GetTickCount64() - *(_DWORD *)(v6 + 1040);
    if ( v8 > *v7 || (v9 = *(_DWORD *)v7 - v8, *(_DWORD *)v7 == v8) )
    {
      v3 = 0;
      v2 = 0;
      break;
    }
    v5 = (_QWORD *)*v5;
    v10 = v9 + v22.dwLowDateTime;
    if ( v9 + v22.dwLowDateTime < v9 )
      v10 = -1;
    if ( v10 < v2 )
      v2 = v10;
    if ( v9 < v3 )
      v3 = v9;
  }
  _Mtx_unlock((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( v2 < v3 )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v22 = (_FILETIME)"RecalculateNextWakeup";
      v23 = (const wchar_t *)"latestAcceptableWakeTimeMillis >= earliestUsefulWakeTimeMillis";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v11,
        (__int64)&unk_1803F7670,
        v12,
        v13,
        &v23,
        (const wchar_t **)&v22);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v19);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( v3 )
  {
    if ( v3 == -1 )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)this, 0LL, 0, 0);
      if ( (unsigned int)dword_180466348 > 5 && (qword_180466358 & 2) != 0 && (qword_180466360 & 2) == qword_180466360 )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          &dword_180466348,
          &unk_180407456);
    }
    else
    {
      v14 = 32;
      v15 = v2 - v3;
      if ( v3 > 0x20 )
        v14 = v3;
      v16 = (_FILETIME)(10000LL * v14 + *(_QWORD *)&Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL());
      v22 = v16;
      pftDueTime = v16;
      if ( (unsigned int)dword_180466348 > 5 && (qword_180466358 & 2) != 0 && (qword_180466360 & 2) == qword_180466360 )
      {
        v24 = v16;
        v25 = 10000LL * v14;
        v22.dwLowDateTime = v15;
        LODWORD(v23) = v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          qword_180466360 & 2,
          (unsigned int)&unk_180407489,
          v17,
          v18,
          (__int64)&v23,
          (__int64)&v22,
          (__int64)&v25,
          (__int64)&v24);
      }
      SetThreadpoolTimer(*(PTP_TIMER *)this, &pftDueTime, 0, v15);
    }
  }
  else
  {
    v22 = 0LL;
    SetThreadpoolTimer(*(PTP_TIMER *)this, &v22, 0, 0);
    if ( (unsigned int)dword_180466348 > 5 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 2LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_180466348,
        &unk_180407593);
  }
}
