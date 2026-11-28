/*
 * XREFs of ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180145668
 * Callers:
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145584 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180146578 (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18014BA80 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4333@Z @ 0x18000AE54 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U1@@-$_tlgWriteTemplate@$$A6.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180057FE0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetTotalPhysicalMemoryInBytes@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180145910 (-GetTotalPhysicalMemoryInBytes@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceManager::CalculateTraceBufferBudget(
        Microsoft::Diagnostics::TraceManager *this,
        unsigned int a2)
{
  unsigned __int64 TotalPhysicalMemoryInBytes; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // si
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // r14d
  unsigned __int64 v16; // rbx
  struct Microsoft::Diagnostics::SettingsManager *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r10
  int v27; // r11d
  int v28; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-1h] BYREF
  __int64 v30; // [rsp+60h] [rbp+7h] BYREF
  __int128 v31; // [rsp+70h] [rbp+17h] BYREF
  __int128 v32[3]; // [rsp+80h] [rbp+27h] BYREF
  Microsoft::Diagnostics::TraceManager *v33; // [rsp+C0h] [rbp+67h] BYREF
  unsigned int v34; // [rsp+D0h] [rbp+77h] BYREF
  unsigned int v35; // [rsp+D8h] [rbp+7Fh] BYREF

  v33 = this;
  TotalPhysicalMemoryInBytes = Microsoft::Diagnostics::Utils::Os::GetTotalPhysicalMemoryInBytes();
  if ( TotalPhysicalMemoryInBytes )
  {
    LODWORD(v33) = 0;
    v32[0] = *(_OWORD *)&off_180394358;
    v31 = *(_OWORD *)&off_180394338;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v31, v32, &v33) < 0 )
      LODWORD(v33) = 0;
    if ( std::_Atomic_storage<bool,1>::load((__int64)&qword_180488482 + 4) )
    {
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v4,
                          v5,
                          v6);
      *(_QWORD *)&v32[0] = L"TraceManager.TraceBufferBudgetPermil";
      *((_QWORD *)&v32[0] + 1) = std::_WChar_traits<wchar_t>::length(
                                   (__int64)L"TraceManager.TraceBufferBudgetPermil",
                                   v8,
                                   v9,
                                   SettingsManager);
      Microsoft::Diagnostics::SettingsManager::GetSetting(v10, v32, &v33);
    }
    if ( (unsigned int)((_DWORD)v33 - 1) > 0x3E7 )
      LODWORD(v33) = 80;
    if ( a2 )
    {
      v22 = 150;
      v11 = 1;
      if ( a2 <= 0x96 )
        v22 = a2;
      LODWORD(v33) = v22;
    }
    else
    {
      v11 = 0;
    }
    v34 = 0;
    v32[0] = *(_OWORD *)&off_180394348;
    v31 = *(_OWORD *)&off_180394338;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v31, v32, &v34) < 0 )
      v34 = 256;
    if ( std::_Atomic_storage<bool,1>::load((__int64)&qword_180488482 + 4) )
    {
      v18 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v12,
              v13,
              v14);
      *(_QWORD *)&v32[0] = L"TraceManager.TraceBufferBudgetMaxMB";
      *((_QWORD *)&v32[0] + 1) = std::_WChar_traits<wchar_t>::length(
                                   (__int64)L"TraceManager.TraceBufferBudgetMaxMB",
                                   v19,
                                   v20,
                                   v18);
      Microsoft::Diagnostics::SettingsManager::GetSetting(v21, v32, &v34);
    }
    v15 = v34;
    if ( v11 )
    {
      v16 = TotalPhysicalMemoryInBytes * (unsigned int)v33 / 0x3E8;
    }
    else
    {
      v16 = (unsigned __int64)v34 << 20;
      if ( v16 >= TotalPhysicalMemoryInBytes * (unsigned int)v33 / 0x3E8 )
        v16 = TotalPhysicalMemoryInBytes * (unsigned int)v33 / 0x3E8;
    }
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 80LL) )
      {
        v29 = v16;
        v30 = v26;
        *(_QWORD *)&v31 = v25;
        v35 = v15;
        v28 = v27;
        *(_QWORD *)&v32[0] = TotalPhysicalMemoryInBytes;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v23,
          (__int64)&unk_18041A649,
          v24,
          v25,
          (__int64)v32,
          (__int64)&v28,
          (__int64)&v35,
          (__int64)&v31,
          (__int64)&v30,
          (__int64)&v29);
      }
    }
    return v16;
  }
  else
  {
    if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 80LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804793B8,
        byte_18041A718);
    return 0x2000000LL;
  }
}
