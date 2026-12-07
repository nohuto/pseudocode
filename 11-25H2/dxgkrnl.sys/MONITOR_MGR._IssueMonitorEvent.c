/*
 * XREFs of ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ?_DestroyAllSameTypeSimulatedMonitor@MONITOR_MGR@@QEAAJW4_DMM_VIDPN_MONITOR_TYPE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_EnableDisableMonitorInternal@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIAEBVMONITOR_REF_ACCESSOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U3@U2@U2@U3@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@45445AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?CheckPendingReleaseVidPnOwner@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?ReleasePendingVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkIncreaseMonitorUniqueness
 *     DxgkLogInternalTriageEvent
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall MONITOR_MGR::_IssueMonitorEvent(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        int a5,
        GUID *a6,
        char a7)
{
  __int64 v7; // rax
  int v10; // edi
  __int64 v13; // rcx
  struct _LUID *v14; // rdx
  struct DXGGLOBAL *Global; // rax
  __int64 v16; // r9
  int v17; // eax
  GUID *p_ActivityId; // r8
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rbx
  int v23; // [rsp+38h] [rbp-C8h]
  __int16 v24[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v25; // [rsp+74h] [rbp-8Ch]
  unsigned int v26; // [rsp+78h] [rbp-88h] BYREF
  int v27; // [rsp+80h] [rbp-80h] BYREF
  int v28; // [rsp+84h] [rbp-7Ch] BYREF
  int v29; // [rsp+88h] [rbp-78h] BYREF
  int v30; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  struct _GUID *v32; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v33; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v36[8]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-40h]
  _BYTE v38[8]; // [rsp+C8h] [rbp-38h] BYREF
  struct _GUID v39; // [rsp+D0h] [rbp-30h] BYREF
  GUID ActivityId; // [rsp+E0h] [rbp-20h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v37 = a4;
  v10 = a3;
  v25 = a2;
  ADAPTER_DISPLAY::CheckPendingReleaseVidPnOwner(*(ADAPTER_DISPLAY **)(*(_QWORD *)(v7 + 16) + 3168LL));
  if ( a3 )
  {
    if ( a3 != 7 )
    {
      goto LABEL_15;
    }
  }
  else if ( !*(_BYTE *)(a1 + 13) )
  {
    v10 = 7;
  }
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v13 = *(_QWORD *)(a1 + 16);
  v31 = 0LL;
  DXGADAPTER::IsAdapterSessionized(*(DXGADAPTER **)(v13 + 16), v14, 0LL, &v31);
  v39 = 0LL;
  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    v27 = 0;
    Global = DXGGLOBAL::GetGlobal();
    RAPID_HPD_MANAGER::GetCurrenRapidHPDState(
      (struct DXGGLOBAL *)((char *)Global + 305640),
      0,
      (enum _DXGK_RAPID_HPD_TYPE *)&v27,
      &v39,
      0LL);
  }
  if ( (unsigned int)dword_14016A660 > 5 && tlgKeywordOn((__int64)&dword_14016A660, 0x400000000080LL) )
  {
    v32 = &v39;
    v33 = v31;
    if ( a6 )
    {
      v17 = a6[2].Data4[4];
    }
    else
    {
      v17 = -1;
    }
    v28 = v17;
    p_ActivityId = &ActivityId;
    v29 = a5;
    v19 = *(_QWORD *)(a1 + 16);
    v34 = a4;
    if ( a6 )
    {
      p_ActivityId = a6;
    }
    v30 = v10;
    v20 = *(_QWORD *)(v19 + 16);
    v35 = *(_QWORD *)(v20 + 412);
    v26 = a2;
    v24[0] = 3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>>(
      v20,
      byte_14014A047,
      p_ActivityId,
      v16,
      (__int64)v24,
      (__int64)&v26,
      (__int64)&v35,
      (__int64)&v30,
      (__int64)&v34,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v33,
      (__int64 *)&v32);
  }
LABEL_15:
  if ( v10 <= 6 )
  {
    if ( v10 == 6 || !v10 )
    {
      goto LABEL_22;
    }
    if ( v10 == 1 || v10 == 2 )
    {
LABEL_23:
      if ( (unsigned int)v10 <= 3 )
      {
        goto LABEL_26;
      }
      goto LABEL_24;
    }
    if ( v10 == 3 || (unsigned int)(v10 - 4) <= 1 )
    {
      goto LABEL_22;
    }
LABEL_41:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3835;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Unknown monitor event was processed. This switch block should be updated to decide whether the monitor uniqueness is affected.",
      3835LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_23;
  }
  if ( v10 == 7 )
  {
LABEL_22:
    DxgkIncreaseMonitorUniqueness();
    goto LABEL_23;
  }
  if ( v10 != 8 && v10 != 9 )
  {
    if ( v10 == 10 || v10 == 11 )
    {
      goto LABEL_22;
    }
    if ( v10 != 12 )
    {
      goto LABEL_41;
    }
  }
LABEL_24:
  if ( (unsigned int)(v10 - 7) > 5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3843;
  }
LABEL_26:
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)v36, (struct DXGFASTMUTEX *)(a1 + 208));
  v21 = *(_QWORD **)(a1 + 64);
  if ( v21 == (_QWORD *)(a1 + 64) )
  {
    v21 = 0LL;
  }
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)v36);
  while ( v21 )
  {
    LOBYTE(v23) = a7;
    if ( ((int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, int, GUID *, int))v21[2])(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL),
           v25,
           v21[3],
           (unsigned int)v10,
           v37,
           a5,
           a6,
           v23) < 0 )
    {
      WdLogSingleEntry4(2LL, v21[2], v21[3], v10, v25);
      WdLogGlobalForLineNumber = 3887;
    }
    MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)v38, (struct DXGFASTMUTEX *)(a1 + 208));
    v21 = (_QWORD *)*v21;
    if ( v21 == (_QWORD *)(a1 + 64) )
    {
      v21 = 0LL;
    }
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)v38);
  }
  ADAPTER_DISPLAY::ReleasePendingVidPnSourceOwner(*(PERESOURCE ***)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) + 3168LL));
  return 0LL;
}
