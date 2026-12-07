/*
 * XREFs of ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 * Callers:
 *     ??0PDOBaseEnum@@QEAA@XZ
 *     ??RCCD_BTL_CLONE_GROUP_RESOLVER@@QEAAJXZ
 *     ??RCCD_BTL_CONNECTIVITY_COLLECTOR@@QEAAJXZ
 *     ?_ConstructExtendSecondPath@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_ConstructFromFirmwareRecommendedVidPn@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_Query@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@QEAAJXZ
 *     ?AcDcPowerSourceCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 *     ?CollectActivePaths@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJ_N@Z
 *     ?CollectAllPaths@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJXZ
 *     ?ConnectSessionDisplayBroker@DXGSESSIONDATA@@QEAAJXZ
 *     ?CreateVmBusChannel@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroySession@DXGSESSIONMGR@@QEAAXXZ
 *     ?DestroyVmBusChannel@DXG_GUEST_GLOBAL_VMBUS@@QEAAXXZ
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 *     ?DxgkDDisplayEnumCore@@YAJPEAU_D3DKMT_DDISPLAY_ENUM2@@@Z
 *     ?DxgkDDisplayEnumCoreLegacy@@YAJPEAU_D3DKMT_DDISPLAY_ENUM@@@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkpFindDefaultRenderAdapterForSession@@YAJAEAU_LUID@@AEAVDXGADAPTER_REFERENCE@@PEAKAEAE@Z
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?DxgkpStopRenderAndSessionDisplayAdapters@@YAJAEAW4_DXGK_DIAG_BDD_FALLBACK_STAGE@@@Z
 *     ?EffectivePowerModeChangeCallback@DXGGLOBAL@@SAXW4_PO_EFFECTIVE_POWER_MODE@@PEAX@Z
 *     ?EnableDisplayTelemetryProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?EnableDriverDiagnosticsTelemetryProviderImpl@@YAXKK_K@Z
 *     ?EnableDxgkrnlTelemetryProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?ForceGpupTdr@@YAJPEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 *     ?GetDiagnosticsBuffer@@YAJPEAU_D3DKMT_DXGK_DIAGNOSTICS@@IH@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Initialize@DISPLAYSTATECHECKER@@QEAAJW4_D3DKMT_BLACK_SCREEN_DETECTION_TRIGGER@@HPEBDU_GUID@@@Z
 *     ?NodeUsageTelemetryThread@DXGGLOBAL@@CAXPEAX@Z
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 *     ?WnfScreenOnCallback@@YAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 *     DpiDisableMsBddFallbackDriver
 *     DxgkCompleteTopologyTransition
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 *     DxgkGetDisplayConfigBufferSizes
 *     DxgkInternalDeviceIoctl
 *     DxgkPreSessionDisconnected
 *     DxgkProcessLockScreen
 *     DxgkQueryVidPnExclusiveOwnership
 *     DxgkStartPnPStop
 *     DxgkTrimProcessCommitment
 *     DxgpAcquireExclusiveEngineAccessImpl
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CalcActivePathDisplayConfigBufferSizeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?CanEnumerateAdapter@DXGSESSIONDATA@@QEBA_NPEAVDXGADAPTER@@@Z
 *     ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGGLOBAL::IterateAdaptersWithCallback(
        __int64 a1,
        __int64 (__fastcall *a2)(_QWORD *, void *),
        void *a3,
        int a4)
{
  unsigned __int64 *v4; // rdi
  __int64 (__fastcall *v6)(_QWORD *, void *); // rbp
  unsigned int v8; // r14d
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // r12
  __int64 v11; // rdx
  struct DXGPROCESS *Current; // rax
  __int64 v13; // rax
  _QWORD *v15; // rcx
  _QWORD *v16; // r13
  _QWORD *v17; // rsi
  signed __int64 v18; // rax
  signed __int64 v19; // rcx
  signed __int64 v20; // rtt
  __int64 v21; // rbx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v24; // rbp
  struct DXGPROCESS *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int active; // eax
  char CanEnumerateAdapter; // al
  bool v30; // zf
  struct DXGTHREAD *v31; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *v33; // rax
  _QWORD *v34; // [rsp+50h] [rbp-68h]
  DXGADAPTERLISTLOCK *v35; // [rsp+60h] [rbp-58h]
  __int64 v36; // [rsp+C0h] [rbp+8h] BYREF
  __int64 (__fastcall *v37)(_QWORD *, void *); // [rsp+C8h] [rbp+10h]
  void *v38; // [rsp+D0h] [rbp+18h]
  int v39; // [rsp+D8h] [rbp+20h] BYREF

  v38 = a3;
  v37 = a2;
  v4 = (unsigned __int64 *)(a1 + 672);
  v35 = (DXGADAPTERLISTLOCK *)(a1 + 672);
  v6 = a2;
  v8 = 0;
  if ( (PEPROCESS)PsGetCurrentProcess(a1, a2) == PsInitialSystemProcess )
  {
    SessionData = 0LL;
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
  }
  if ( a4 == 5 )
  {
    v39 = 0;
    Current = DXGPROCESS::GetCurrent();
    if ( !Current )
    {
      return 0LL;
    }
    v13 = *((_QWORD *)Current + 11);
    if ( !v13 )
    {
      return 0LL;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, int *))(v13 + 240))(0LL, 0LL, &v39);
    if ( !v39 )
    {
      return 0LL;
    }
  }
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGPUSHLOCK::AcquireShared(v4 + 6);
  }
  else
  {
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)v4);
  }
  v15 = (_QWORD *)(a1 + 800);
  v16 = *(_QWORD **)(a1 + 800);
  v34 = (_QWORD *)(a1 + 800);
LABEL_12:
  while ( 2 )
  {
    if ( v16 != v15 && v16 && !v8 )
    {
      v17 = v16;
      v16 = (_QWORD *)*v16;
      _m_prefetchw(v17 + 3);
      v18 = v17[3];
      do
      {
        v15 = v34;
        if ( !v18 )
        {
          goto LABEL_12;
        }
        v19 = v18 + 1;
        v20 = v18;
        v18 = _InterlockedCompareExchange64(v17 + 3, v18 + 1, v18);
      }
      while ( v20 != v18 );
      switch ( a4 )
      {
        case 4:
          if ( v17[397]
            && (!v17[396] || SessionData && !DXGSESSIONDATA::CanEnumerateAdapter(SessionData, (struct DXGADAPTER *)v17)) )
          {
            goto LABEL_32;
          }
          v21 = *(_QWORD *)((char *)v17 + 4876);
          v36 = 0LL;
          CurrentProcess = PsGetCurrentProcess(v19, v11);
          ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
          v24 = (struct DXGPROCESS *)ProcessDxgProcess;
          if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
          {
LABEL_25:
            v25 = v24;
            if ( !v24 )
            {
              goto LABEL_52;
            }
            goto LABEL_26;
          }
          v31 = DXGTHREAD::GetCurrent();
          if ( v31 )
          {
            v25 = (struct DXGPROCESS *)*((_QWORD *)v31 + 3);
            if ( !v25 )
            {
              goto LABEL_25;
            }
          }
          else
          {
            CurrentThread = KeGetCurrentThread();
            v33 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
            v25 = DXGGLOBAL::SearchDxgThreadList(v33, CurrentThread);
            if ( !v25 )
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 3012;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to find DXGPROCESS",
                3012LL,
                0LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_25;
            }
          }
LABEL_26:
          v26 = *((_QWORD *)v25 + 11);
          if ( v26 )
          {
            (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD))(v26 + 240))(0LL, &v36, 0LL);
            v27 = v36;
            goto LABEL_28;
          }
LABEL_52:
          v27 = 0LL;
          v36 = 0LL;
LABEL_28:
          v6 = v37;
          if ( v27 == v21 )
          {
LABEL_29:
            if ( (char *)v6 == (char *)EnumAdaptersCallback )
            {
              active = EnumAdaptersCallback((struct DXGADAPTER *)v17, v38);
            }
            else if ( (char *)v6 == (char *)CalcActivePathDisplayConfigBufferSizeCallback )
            {
              active = CalcActivePathDisplayConfigBufferSizeCallback((struct DXGADAPTER *)v17, v38);
            }
            else if ( (char *)v6 == (char *)BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_ )
            {
              active = BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_(
                         (DXGADAPTER *)v17,
                         (__int64)v38);
            }
            else
            {
              active = v6(v17, v38);
            }
            v8 = active;
          }
LABEL_32:
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v17);
          v15 = v34;
          continue;
        case 5:
          if ( !DXGADAPTER::IsFullWDDMAdapter((DXGADAPTER *)v17) && (v17[397] || *(_QWORD *)((char *)v17 + 4876)) )
          {
            goto LABEL_32;
          }
          CanEnumerateAdapter = DxgkpCanEnumerateAdapter(SessionData, (struct DXGADAPTER *)v17);
          goto LABEL_40;
        case 1:
          v30 = v17[396] == 0LL;
          break;
        case 2:
          v30 = v17[397] == 0LL;
          break;
        default:
          if ( a4 == 3 && v17[396] )
          {
            goto LABEL_32;
          }
LABEL_38:
          if ( !SessionData )
          {
            goto LABEL_29;
          }
          CanEnumerateAdapter = DXGSESSIONDATA::CanEnumerateAdapter(SessionData, (struct DXGADAPTER *)v17);
LABEL_40:
          if ( CanEnumerateAdapter )
          {
            goto LABEL_29;
          }
          goto LABEL_32;
      }
      if ( v30 )
      {
        goto LABEL_32;
      }
      goto LABEL_38;
    }
    break;
  }
  DXGADAPTERLISTLOCK::ReleaseShared(v35);
  return v8;
}
