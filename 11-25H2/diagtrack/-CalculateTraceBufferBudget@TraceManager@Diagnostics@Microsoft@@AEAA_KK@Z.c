/*
 * XREFs of ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x1801338DC
 * Callers:
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180191BBC (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x180196F48 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A5CF8 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4333@Z @ 0x18000A4C8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U1@@-$_tlgWriteTemplate@$$A6.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800B90D8 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800B90D8.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetTotalPhysicalMemoryInBytes@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180197C58 (-GetTotalPhysicalMemoryInBytes@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceManager::CalculateTraceBufferBudget(
        Microsoft::Diagnostics::TraceManager *this,
        unsigned int a2)
{
  unsigned __int64 TotalPhysicalMemoryInBytes; // rsi
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  char v8; // di
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  unsigned int v12; // r14d
  unsigned __int64 v13; // rbx
  int v15; // eax
  struct Microsoft::Diagnostics::SettingsManager *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r10
  int v21; // r11d
  int v22; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-1h] BYREF
  __int128 v24; // [rsp+60h] [rbp+7h] BYREF
  __int128 v25; // [rsp+70h] [rbp+17h] BYREF
  __int128 v26[3]; // [rsp+80h] [rbp+27h] BYREF
  Microsoft::Diagnostics::TraceManager *v27; // [rsp+C0h] [rbp+67h] BYREF
  unsigned int v28; // [rsp+D0h] [rbp+77h] BYREF
  unsigned int v29; // [rsp+D8h] [rbp+7Fh] BYREF

  v27 = this;
  TotalPhysicalMemoryInBytes = Microsoft::Diagnostics::Utils::Os::GetTotalPhysicalMemoryInBytes();
  if ( TotalPhysicalMemoryInBytes )
  {
    LODWORD(v27) = 0;
    v26[0] = *(_OWORD *)&off_180384868;
    v25 = *(_OWORD *)&off_180384848;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v25, v26, &v27) < 0 )
      LODWORD(v27) = 0;
    if ( BYTE4(qword_180473112) )
    {
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v4,
                          v5,
                          v6);
      *((_QWORD *)&v26[0] + 1) = 36LL;
      *(_QWORD *)&v26[0] = L"TraceManager.TraceBufferBudgetPermil";
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, v26, (__int64)&v27);
    }
    if ( (unsigned int)((_DWORD)v27 - 1) > 0x3E7 )
      LODWORD(v27) = 80;
    if ( a2 )
    {
      v15 = 150;
      v8 = 1;
      if ( a2 <= 0x96 )
        v15 = a2;
      LODWORD(v27) = v15;
    }
    else
    {
      v8 = 0;
    }
    v28 = 0;
    v26[0] = *(_OWORD *)&off_180384858;
    v24 = *(_OWORD *)&off_180384848;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v24, v26, &v28) < 0 )
      v28 = 256;
    if ( BYTE4(qword_180473112) )
    {
      v16 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v9,
              v10,
              v11);
      *((_QWORD *)&v25 + 1) = 35LL;
      *(_QWORD *)&v25 = L"TraceManager.TraceBufferBudgetMaxMB";
      v26[0] = v25;
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v16, v26, (__int64)&v28);
    }
    v12 = v28;
    if ( v8 )
    {
      v13 = TotalPhysicalMemoryInBytes * (unsigned int)v27 / 0x3E8;
    }
    else
    {
      v13 = (unsigned __int64)v28 << 20;
      if ( v13 >= TotalPhysicalMemoryInBytes * (unsigned int)v27 / 0x3E8 )
        v13 = TotalPhysicalMemoryInBytes * (unsigned int)v27 / 0x3E8;
    }
    if ( (unsigned int)dword_1804643B0 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804643B0, 80LL) )
      {
        v23 = v13;
        *(_QWORD *)&v24 = v20;
        *(_QWORD *)&v25 = v19;
        v29 = v12;
        v22 = v21;
        *(_QWORD *)&v26[0] = TotalPhysicalMemoryInBytes;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v17,
          (__int64)&unk_1804062F7,
          v18,
          v19,
          (__int64)v26,
          (__int64)&v22,
          (__int64)&v29,
          (__int64)&v25,
          (__int64)&v24,
          (__int64)&v23);
      }
    }
    return v13;
  }
  else
  {
    if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 80LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804643B0,
        byte_180406233);
    return 0x2000000LL;
  }
}
