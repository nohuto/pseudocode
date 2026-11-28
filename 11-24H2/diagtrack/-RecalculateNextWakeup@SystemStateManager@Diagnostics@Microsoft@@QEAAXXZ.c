/*
 * XREFs of ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003A2A8
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18001EE10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180039FC0 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003A154 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180045720 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x18009B030 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x18009B540 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EA664 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConnectivityChanged@PublicNLMSink@Diagnostics@Microsoft@@UEAAJW4NLM_CONNECTIVITY@@@Z @ 0x180145290 (-ConnectivityChanged@PublicNLMSink@Diagnostics@Microsoft@@UEAAJW4NLM_CONNECTIVITY@@@Z.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_19_::_lambda_3_::operator() @ 0x1801644D4 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_19_--_lambda_3_--operat.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5_::operator() @ 0x1801645A0 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_39_--_lambda_5_--operat.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_59_::_lambda_7_::operator() @ 0x18016495C (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_59_--_lambda_7_--operat.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1801FFFEC (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180200150 (-BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180201624 (-RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180201944 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x18023CB60 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x180015938 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B7CC (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B844 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z @ 0x18003B8C0 (-GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z.c)
 *     ?InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003C1E0 (-InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003C23C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  char v1; // r12
  unsigned int v3; // esi
  unsigned int v4; // r14d
  _QWORD *i; // rbx
  Microsoft::Diagnostics::ConditionalTimer *v6; // r15
  bool v7; // si
  bool v8; // al
  bool v9; // r8
  __int64 v10; // rcx
  _QWORD *j; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // ebx
  DWORD v16; // esi
  _FILETIME FileTimeAsULL; // rax
  __int64 v18; // rcx
  struct _Mtx_internal_imp_t *v19; // rbx
  _TP_TIMER *v20; // rcx
  DWORD v21; // r9d
  __int64 v22; // rdx
  const wchar_t **v23; // rax
  Microsoft::Diagnostics::LifetimeManager *v24; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  _TP_TIMER *v26; // rcx
  const wchar_t *v27; // [rsp+40h] [rbp-38h] BYREF
  int v28; // [rsp+48h] [rbp-30h]
  const wchar_t *v29; // [rsp+50h] [rbp-28h] BYREF
  int v30; // [rsp+58h] [rbp-20h]
  _BYTE v31[24]; // [rsp+60h] [rbp-18h] BYREF
  const wchar_t *v32; // [rsp+C0h] [rbp+48h] BYREF
  const wchar_t *v33; // [rsp+C8h] [rbp+50h] BYREF
  unsigned int v34; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v35; // [rsp+D8h] [rbp+60h]

  v1 = 0;
  v3 = -1;
  v4 = -1;
  if ( *((_BYTE *)this + 234) && !*((_BYTE *)this + 233) && *((_BYTE *)this + 224) || *((_BYTE *)this + 232) )
  {
    v19 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 144);
    LOBYTE(v30) = 0;
    v27 = v29;
    v28 = v30;
    std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 144));
    v20 = (_TP_TIMER *)*((_QWORD *)this + 22);
    if ( !v20 )
      goto LABEL_28;
    v22 = -(__int64)((_BYTE)v28 != 0);
    v21 = 0;
    goto LABEL_26;
  }
  std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  for ( i = (_QWORD *)**((_QWORD **)this + 5); ; i = j )
  {
    v35 = v3;
    if ( *((_BYTE *)i + 25) )
      break;
    v6 = (Microsoft::Diagnostics::ConditionalTimer *)i[8];
    if ( *((_BYTE *)v6 + 68) )
    {
      LODWORD(v33) = 0;
      v34 = 0;
      v7 = !Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(this);
      LOBYTE(v32) = Microsoft::Diagnostics::SystemStateManager::InGeneralQuietMode(this);
      if ( !*((_BYTE *)this + 233) )
        v1 = *((_BYTE *)this + 224);
      Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(this);
      v8 = Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(this);
      Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(
        v6,
        !v8,
        v9,
        v1,
        (bool)v32,
        v7,
        (unsigned int *)&v33,
        &v34);
      v1 = 0;
      if ( !(_DWORD)v33 )
      {
        v4 = 0;
        v3 = 0;
        break;
      }
      v3 = (_DWORD)v33 + v34;
      if ( (unsigned int)v33 + v34 < (unsigned int)v33 )
        v3 = -1;
      if ( v3 >= v35 )
        v3 = v35;
      if ( (unsigned int)v33 < v4 )
        v4 = (unsigned int)v33;
    }
    v10 = i[2];
    if ( *(_BYTE *)(v10 + 25) )
    {
      for ( j = (_QWORD *)i[1]; !*((_BYTE *)j + 25) && i == (_QWORD *)j[2]; j = (_QWORD *)j[1] )
        i = j;
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v10);
    }
  }
  _Mtx_unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  if ( v3 < v4 )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v32 = (const wchar_t *)"RecalculateNextWakeup";
      v33 = (const wchar_t *)"latestAcceptableWakeTimeMillis >= earliestUsefulWakeTimeMillis";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v12,
        (__int64)&unk_1803F7670,
        v13,
        v14,
        &v33,
        &v32);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v24);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( !v4 )
  {
    v32 = 0LL;
    v19 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 144);
    v27 = 0LL;
    LOBYTE(v28) = 1;
    v29 = 0LL;
    v30 = v28;
    std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 144));
    v20 = (_TP_TIMER *)*((_QWORD *)this + 22);
    if ( !v20 )
      goto LABEL_28;
    v23 = &v29;
    v22 = -(__int64)((_BYTE)v30 != 0);
    v21 = 0;
    goto LABEL_27;
  }
  if ( v4 != -1 )
  {
    v15 = 32;
    v16 = v3 - v4;
    if ( v4 > 0x20 )
      v15 = v4;
    FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    v18 = v15;
    v19 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 144);
    LOBYTE(v30) = 1;
    v32 = (const wchar_t *)(10000 * v18 + *(_QWORD *)&FileTimeAsULL);
    v29 = v32;
    v27 = v32;
    v28 = v30;
    std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 144));
    v20 = (_TP_TIMER *)*((_QWORD *)this + 22);
    if ( !v20 )
      goto LABEL_28;
    v21 = v16;
    v22 = -(__int64)((_BYTE)v28 != 0);
LABEL_26:
    v23 = &v27;
LABEL_27:
    SetThreadpoolTimer(v20, (PFILETIME)((unsigned __int64)v23 & v22), 0, v21);
LABEL_28:
    _Mtx_unlock(v19);
    return;
  }
  LOBYTE(v28) = 0;
  v29 = v27;
  v30 = v28;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v31, (char *)this + 144);
  v26 = (_TP_TIMER *)*((_QWORD *)this + 22);
  if ( v26 )
    SetThreadpoolTimer(v26, (PFILETIME)((unsigned __int64)&v29 & -(__int64)((_BYTE)v30 != 0)), 0, 0);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v31);
}
