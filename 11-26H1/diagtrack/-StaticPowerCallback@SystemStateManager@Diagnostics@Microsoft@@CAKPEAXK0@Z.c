/*
 * XREFs of ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1800C6B00
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180004334 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003C188 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?load@?$_Atomic_storage@UBitTimePair64@@$07@std@@QEBA?AUBitTimePair64@@W4memory_order@2@@Z @ 0x18003DE90 (-load@-$_Atomic_storage@UBitTimePair64@@$07@std@@QEBA-AUBitTimePair64@@W4memory_order@2@@Z.c)
 *     ?store@?$_Atomic_storage@UBitTimePair64@@$07@std@@QEAAXUBitTimePair64@@W4memory_order@2@@Z @ 0x1800C6ED8 (-store@-$_Atomic_storage@UBitTimePair64@@$07@std@@QEAAXUBitTimePair64@@W4memory_order@2@@Z.c)
 *     ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800C6EE4 (-NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?RecordStateHistory@SystemStateManager@Diagnostics@Microsoft@@CAXAEAV?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@_NUBitTimePair64@@@Z @ 0x1800C6FA8 (-RecordStateHistory@SystemStateManager@Diagnostics@Microsoft@@CAXAEAV-$deque@UBitTimePair64@@V-$.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1800C7508 (McTemplateU0zt_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800DF2F4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback(
        Microsoft::Diagnostics::SystemStateManager *this,
        int a2,
        _DWORD *a3,
        int a4)
{
  unsigned __int8 v5; // bl
  int v6; // eax
  const char *v7; // r9
  Microsoft::Diagnostics::TelemetryAssert *v9; // rax
  bool v10; // r14
  char *v11; // r12
  BOOL v12; // r15d
  __int64 v13; // rdx
  ULONGLONG TickCount64; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int v19; // r8d
  int v20; // r9d
  const char *v21; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const char *v23; // [rsp+60h] [rbp+8h] BYREF
  BOOL v24; // [rsp+68h] [rbp+10h] BYREF
  const char *v25; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    if ( a2 == 32787 )
    {
      if ( *a3 == -517785197 )
      {
        if ( a3[1] == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data2
          && a3[2] == *(_DWORD *)GUID_LOW_POWER_EPOCH.Data4
          && a3[3] == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data4[4] )
        {
          v5 = 0;
          v6 = a3[5];
          if ( v6 )
          {
            if ( v6 == 1 )
            {
              v5 = 1;
            }
            else
            {
              if ( (unsigned int)dword_1804793B8 > 2 )
              {
                v23 = "StaticPowerCallback";
                v25 = "false";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                  (_DWORD)this,
                  (unsigned int)&unk_18040A28B,
                  (_DWORD)a3,
                  a4,
                  (__int64)&v25,
                  (__int64)&v23);
              }
              if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
              {
                TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
                Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
              }
            }
          }
          if ( (unsigned int)dword_1804793B8 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x200000400LL) )
          {
            v21 = "Enter";
            if ( !v5 )
              v21 = "Exit";
            v23 = v21;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              (unsigned int)"Exit",
              (unsigned int)&unk_18040A241,
              v19,
              v20,
              (__int64)&v23);
          }
          *((_BYTE *)this + 368) = v5;
          if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
            McTemplateU0zt_EventWriteTransfer(
              &Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
              &Service_InConnectedStandby,
              (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180488482],
              v5);
          Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
          return 0LL;
        }
      }
      else if ( *a3 == 2020510237
             && a3[1] == *(_DWORD *)&GUID_GLOBAL_USER_PRESENCE.Data2
             && a3[2] == *(_DWORD *)GUID_GLOBAL_USER_PRESENCE.Data4
             && a3[3] == *(_DWORD *)&GUID_GLOBAL_USER_PRESENCE.Data4[4] )
      {
        v10 = a3[5] == 0;
        v11 = (char *)this + 512;
        std::_Atomic_storage<BitTimePair64,8>::load((_QWORD *)this + 64, &v23);
        v12 = (unsigned __int8)v23 & 1;
        v25 = (char *)this + 520;
        std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 520));
        LOBYTE(v13) = v10;
        Microsoft::Diagnostics::SystemStateManager::RecordStateHistory((char *)this + 600, v13, v23);
        _Mtx_unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 520));
        TickCount64 = GetTickCount64();
        std::_Atomic_storage<BitTimePair64,8>::store(v11, v10 | (2 * TickCount64));
        if ( (unsigned int)dword_1804793B8 > 3 )
        {
          v15 = 0x200000400LL;
          if ( (qword_1804793C8 & 0x200000400LL) != 0 && (qword_1804793D0 & 0x200000400LL) == qword_1804793D0 )
          {
            v24 = v10;
            LODWORD(v23) = v12;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)&dword_1804793B8,
              (__int64)&unk_18040A16B,
              v16,
              (__int64)v7,
              (__int64)&v23,
              (__int64)&v24);
          }
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0, 0LL, 0LL) )
        {
          UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v15,
                            v16,
                            v7);
          Microsoft::Diagnostics::UsageAnalyzer::NotifyUserPresenceChange(UsageAnalyzer, v12, v10);
        }
        return 0LL;
      }
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        v23 = "StaticPowerCallback";
        v25 = "false";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (_DWORD)this,
          (unsigned int)&unk_18040A206,
          (_DWORD)a3,
          a4,
          (__int64)&v25,
          (__int64)&v23);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
LABEL_20:
        v9 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(v9);
      }
    }
    else
    {
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        v23 = "StaticPowerCallback";
        v25 = "false";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (_DWORD)this,
          (unsigned int)&unk_18040A1CB,
          (_DWORD)a3,
          a4,
          (__int64)&v25,
          (__int64)&v23);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        goto LABEL_20;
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
