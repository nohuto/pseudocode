/*
 * XREFs of ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003C188
 * Callers:
 *     ?RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800162AC (-RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037EB4 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18003BE64 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003C014 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1800C6B00 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5_::operator() @ 0x1800C8320 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_39_--_lambda_5_--operat.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_19_::_lambda_3_::operator() @ 0x1800C84DC (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_19_--_lambda_3_--operat.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800CB368 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18013B4E0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013C934 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConnectivityChanged@PublicNLMSink@Diagnostics@Microsoft@@UEAAJW4NLM_CONNECTIVITY@@@Z @ 0x180191DB0 (-ConnectivityChanged@PublicNLMSink@Diagnostics@Microsoft@@UEAAJW4NLM_CONNECTIVITY@@@Z.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_59_::_lambda_7_::operator() @ 0x180252B08 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_59_--_lambda_7_--operat.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180252F4C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802530A4 (-BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z @ 0x180254144 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180254574 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180280950 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003D844 (-InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003D8C0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DEA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DF74 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003E188 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z @ 0x18003E1B4 (-GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  unsigned int v2; // edi
  unsigned int v3; // r15d
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  __int64 v8; // rax
  unsigned int v9; // r13d
  Microsoft::Diagnostics::ConditionalTimer *v10; // r12
  bool v11; // si
  bool v12; // di
  bool v13; // bl
  char v14; // al
  char v15; // r9
  bool v16; // r10
  unsigned int v17; // ebx
  DWORD v18; // edi
  _FILETIME FileTimeAsULL; // rax
  _TP_TIMER *v20; // rcx
  DWORD v21; // r9d
  __int64 v22; // rdx
  struct _Mtx_internal_imp_t *v23; // rcx
  _TP_TIMER *v24; // rcx
  Microsoft::Diagnostics::LifetimeManager *v25; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  struct _Mtx_internal_imp_t *v27; // [rsp+40h] [rbp-20h] BYREF
  int v28; // [rsp+48h] [rbp-18h]
  _Mtx_t v29; // [rsp+50h] [rbp-10h] BYREF
  int v30; // [rsp+58h] [rbp-8h]
  struct _Mtx_internal_imp_t *v31; // [rsp+A0h] [rbp+40h] BYREF
  const char *v32; // [rsp+A8h] [rbp+48h] BYREF
  __int64 i; // [rsp+B0h] [rbp+50h] BYREF

  v2 = -1;
  v3 = -1;
  if ( *((_BYTE *)this + 378) && Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(this)
    || (unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)this + 376, 5LL) )
  {
    LOBYTE(v30) = 0;
    v27 = v29;
    v28 = v30;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v29, (char *)this + 192);
    v20 = (_TP_TIMER *)*((_QWORD *)this + 34);
    if ( !v20 )
      goto LABEL_25;
    v22 = -(__int64)((_BYTE)v28 != 0);
    v21 = 0;
LABEL_24:
    SetThreadpoolTimer(v20, (PFILETIME)((unsigned __int64)&v27 & v22), 0, v21);
LABEL_25:
    if ( !(_BYTE)v30 )
      return;
    v23 = v29;
    goto LABEL_27;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v29, (char *)this + 8);
  v8 = **((_QWORD **)this + 11);
  for ( i = v8; ; v8 = i )
  {
    v9 = v2;
    if ( *(_BYTE *)(v8 + 25) )
      break;
    v10 = *(Microsoft::Diagnostics::ConditionalTimer **)(v8 + 64);
    if ( *((_BYTE *)v10 + 68) )
    {
      LODWORD(v31) = 0;
      LODWORD(v32) = 0;
      v11 = Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(this);
      v12 = Microsoft::Diagnostics::SystemStateManager::InGeneralQuietMode(this);
      v13 = Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(this);
      Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(this);
      v14 = Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(this);
      Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(
        v10,
        v15 != v14,
        v16,
        v13,
        v12,
        !v11,
        (unsigned int *)&v31,
        (unsigned int *)&v32);
      v5 = (int)v31;
      if ( !(_DWORD)v31 )
      {
        v3 = 0;
        v2 = 0;
        break;
      }
      v2 = (_DWORD)v31 + (_DWORD)v32;
      if ( (int)v31 + (int)v32 < (unsigned int)v31 )
        v2 = -1;
      if ( v2 >= v9 )
        v2 = v9;
      if ( (unsigned int)v31 < v3 )
        v3 = (unsigned int)v31;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
      &i,
      v4);
  }
  if ( (_BYTE)v30 )
    _Mtx_unlock(v29);
  if ( v2 < v3 )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v31 = (struct _Mtx_internal_imp_t *)"RecalculateNextWakeup";
      v32 = "latestAcceptableWakeTimeMillis >= earliestUsefulWakeTimeMillis";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v5,
        (unsigned int)&unk_18040999A,
        v6,
        v7,
        (__int64)&v32,
        (__int64)&v31);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v25);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( v3 )
  {
    if ( v3 != -1 )
    {
      v17 = 32;
      v18 = v2 - v3;
      if ( v3 > 0x20 )
        v17 = v3;
      FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
      LOBYTE(v30) = 1;
      v31 = (struct _Mtx_internal_imp_t *)(*(_QWORD *)&FileTimeAsULL + 10000LL * v17);
      v29 = v31;
      v27 = v31;
      v28 = v30;
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v29, (char *)this + 192);
      v20 = (_TP_TIMER *)*((_QWORD *)this + 34);
      if ( !v20 )
        goto LABEL_25;
      v21 = v18;
      v22 = -(__int64)((_BYTE)v28 != 0);
      goto LABEL_24;
    }
    LOBYTE(v28) = 0;
  }
  else
  {
    v31 = 0LL;
    v27 = 0LL;
    LOBYTE(v28) = 1;
  }
  v29 = v27;
  v30 = v28;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v27, (char *)this + 192);
  v24 = (_TP_TIMER *)*((_QWORD *)this + 34);
  if ( v24 )
    SetThreadpoolTimer(v24, (PFILETIME)((unsigned __int64)&v29 & -(__int64)((_BYTE)v30 != 0)), 0, 0);
  if ( (_BYTE)v28 )
  {
    v23 = v27;
LABEL_27:
    _Mtx_unlock(v23);
  }
}
