/*
 * XREFs of ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x18009B030
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180003DC4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003A2A8 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?RecordStateHistory@SystemStateManager@Diagnostics@Microsoft@@CAXAEAV?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@_NUBitTimePair64@@@Z @ 0x18009B430 (-RecordStateHistory@SystemStateManager@Diagnostics@Microsoft@@CAXAEAV-$deque@UBitTimePair64@@V-$.c)
 *     ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18009B488 (-NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x18012A1C8 (McTemplateU0zt_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x18014DF50 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback(
        Microsoft::Diagnostics::SystemStateManager *this,
        int a2,
        _DWORD *a3,
        __int64 a4)
{
  int v5; // eax
  unsigned __int8 v6; // bl
  const char *v7; // r9
  bool v9; // r15
  __int64 v10; // rdi
  struct _Mtx_internal_imp_t *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  Microsoft::Diagnostics::TelemetryAssert *v16; // rax
  Microsoft::Diagnostics::TelemetryAssert *v17; // rax
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int v19; // r8d
  int v20; // r9d
  const char *v21; // rax
  const wchar_t *v22; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v23[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v25; // [rsp+80h] [rbp+8h] BYREF
  BOOL v26; // [rsp+88h] [rbp+10h] BYREF
  const wchar_t *v27; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    if ( a2 == 32787 )
    {
      if ( *a3 == -517785197
        && a3[1] == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data2
        && a3[2] == *(_DWORD *)GUID_LOW_POWER_EPOCH.Data4
        && a3[3] == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data4[4] )
      {
        v5 = a3[5];
        v6 = 0;
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            v6 = 1;
          }
          else
          {
            if ( (unsigned int)dword_180466348 > 2 )
            {
              v27 = (const wchar_t *)"StaticPowerCallback";
              v22 = (const wchar_t *)"false";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                (__int64)this,
                (__int64)&unk_1803F7670,
                (__int64)a3,
                a4,
                &v22,
                &v27);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
              Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
            }
          }
        }
        if ( (unsigned int)dword_180466348 > 3 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 0x200000400LL) )
        {
          v21 = "Enter";
          if ( !v6 )
            v21 = "Exit";
          v23[0] = (const wchar_t *)v21;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (unsigned int)"Exit",
            (unsigned int)&unk_1803FB233,
            v19,
            v20,
            (__int64)v23);
        }
        *((_BYTE *)this + 224) = v6;
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
          McTemplateU0zt_EventWriteTransfer(
            &Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
            &Service_InConnectedStandby,
            (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180475172],
            v6);
        Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
      }
      else if ( *a3 == 2020510237
             && a3[1] == *(_DWORD *)&GUID_GLOBAL_USER_PRESENCE.Data2
             && a3[2] == *(_DWORD *)GUID_GLOBAL_USER_PRESENCE.Data4
             && a3[3] == *(_DWORD *)&GUID_GLOBAL_USER_PRESENCE.Data4[4] )
      {
        v9 = a3[5] == 0;
        v10 = *((_QWORD *)this + 40);
        v11 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 328);
        v23[1] = (const wchar_t *)((char *)this + 328);
        std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 328));
        LOBYTE(v12) = v9;
        Microsoft::Diagnostics::SystemStateManager::RecordStateHistory((char *)this + 360, v12, v10);
        _Mtx_unlock(v11);
        *((_QWORD *)this + 40) = v9 | (2 * GetTickCount64());
        if ( (unsigned int)dword_180466348 > 3 )
        {
          v13 = 0x200000400LL;
          if ( (qword_180466358 & 0x200000400LL) != 0 && (qword_180466360 & 0x200000400LL) == qword_180466360 )
          {
            v26 = v9;
            v25 = v10 & 1;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)&dword_180466348,
              (__int64)&unk_1803FB1D3,
              v14,
              (__int64)v7,
              (__int64)&v25,
              (__int64)&v26);
          }
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750A0, 0LL, 0LL) )
        {
          UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v13,
                            v14,
                            v7);
          Microsoft::Diagnostics::UsageAnalyzer::NotifyUserPresenceChange(UsageAnalyzer, v10 & 1, v9);
        }
      }
      else
      {
        if ( (unsigned int)dword_180466348 > 2 )
        {
          v27 = (const wchar_t *)"StaticPowerCallback";
          v23[0] = (const wchar_t *)"false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (__int64)this,
            (__int64)&unk_1803F7670,
            (__int64)a3,
            a4,
            v23,
            &v27);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          v16 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          Microsoft::Diagnostics::TelemetryAssert::Assert(v16);
        }
      }
    }
    else
    {
      if ( (unsigned int)dword_180466348 > 2 )
      {
        v27 = (const wchar_t *)"StaticPowerCallback";
        v22 = (const wchar_t *)"false";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (__int64)this,
          (__int64)&unk_1803F7670,
          (__int64)a3,
          a4,
          &v22,
          &v27);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v17 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(v17);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x77,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v7);
  }
  return 0LL;
}
