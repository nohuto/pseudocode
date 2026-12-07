/*
 * XREFs of ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOffMonitor
 *     PowerOnMonitor
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_POWERTRANSITIONSSTATE@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?SetProximityBlocking@@YAXXZ
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     ?UpdateDisplayState@Power@InputTraceLogging@@SAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@_N2@Z
 *     __security_check_cookie
 *     CitDisplayPowerChange
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EtwTraceDisplayChange
 *     SendWinlogonPowerMessageWorker
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall UpdateDisplayState(enum _MONITOR_DISPLAY_STATE a1, enum POWER_MONITOR_REQUEST_REASON a2, char a3)
{
  char v4; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rbx
  __int64 v10; // r15
  int CurrentWin32kSessionId; // eax
  int v12; // ecx
  unsigned __int64 v13; // rcx
  unsigned __int128 v14; // rax
  bool v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r8
  bool v35; // zf
  __int64 v36; // rcx
  __int128 v37; // [rsp+30h] [rbp-39h] BYREF
  _DWORD InputBuffer[3]; // [rsp+40h] [rbp-29h] BYREF
  bool v39; // [rsp+4Ch] [rbp-1Dh]
  char v40; // [rsp+4Dh] [rbp-1Ch]
  char v41; // [rsp+4Eh] [rbp-1Bh]
  char v42; // [rsp+4Fh] [rbp-1Ah]
  _QWORD v43[5]; // [rsp+50h] [rbp-19h] BYREF
  char v44; // [rsp+78h] [rbp+Fh]

  v4 = 0;
  InputTraceLogging::Power::UpdateDisplayState(a1, a2);
  UserSessionState = W32GetUserSessionState(v8, v7);
  v10 = UserSessionState + 2816;
  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  v12 = *(_DWORD *)(UserSessionState + 2888);
  *(_DWORD *)(UserSessionState + 2816) = CurrentWin32kSessionId;
  *(_DWORD *)(UserSessionState + 2884) = v12;
  *(_DWORD *)(UserSessionState + 2888) = a1;
  *(_QWORD *)(UserSessionState + 2824) = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                                       - *(_QWORD *)(UserSessionState + 2832);
  v13 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
  v14 = v13 * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
  *(_QWORD *)(UserSessionState + 2832) = *((_QWORD *)&v14 + 1);
  v15 = *(_WORD *)(W32GetUserSessionState(v13, *((_QWORD *)&v14 + 1)) + 56328) == 0;
  *(_WORD *)(UserSessionState + 2892) = v15;
  DomainShared<>::DomainExclusive<DLT_POWERTRANSITIONSSTATE>::ObjectLock<>::ObjectLock<>((__int64)v43, v16);
  if ( a1 )
  {
    *(_DWORD *)(UserSessionState + 2748) = 1;
    if ( v44 )
    {
      v18 = v43[0];
      if ( v43[0] )
      {
        ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)v43[0]);
      }
    }
    *(_QWORD *)(UserSessionState + 2768) = 0LL;
  }
  else
  {
    *(_DWORD *)(UserSessionState + 2748) = 0;
    DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::~ObjectLock<>((__int64)v43);
    *(_DWORD *)(UserSessionState + 2768) = a2 == MonitorRequestReasonGracePeriod;
    if ( a2 == MonitorRequestReasonNearProximity )
    {
      SetProximityBlocking(v18, v17);
    }
  }
  UpdateAdaptiveSessionState(v18, v17);
  UserSessionSwitchLeaveCritWithNonPaged(v20, v19, v21);
  if ( *(_BYTE *)W32GetUserGdiSessionState(v22)
    || (unsigned int)(a1 - 1) <= 1
    || a1 == PowerMonitorOff && a2 != MonitorRequestReasonGracePeriod && a2 != MonitorRequestReasonNearProximity )
  {
    v4 = 1;
    if ( a1 != PowerMonitorDim )
    {
      v37 = 0LL;
      SendWinlogonPowerMessageWorker(261 - (unsigned int)(a1 != PowerMonitorOff), &v37);
    }
  }
  v23 = W32GetCurrentWin32kSessionId();
  InputBuffer[1] = a1;
  InputBuffer[0] = v23;
  InputBuffer[2] = a2;
  v39 = v15;
  v40 = v4;
  v41 = a3;
  if ( *(_DWORD *)(UserSessionState + 2748)
    || *(_DWORD *)(UserSessionState + 2768)
    || (v35 = *(_DWORD *)(UserSessionState + 2772) == 0, v42 = 0, !v35) )
  {
    v42 = 1;
  }
  ZwPowerInformation(SessionDisplayState, InputBuffer, 0x10u, 0LL, 0);
  if ( *(_BYTE *)(W32GetUserSessionState(v25, v24) + 520) )
  {
    if ( (*(_DWORD *)(UserSessionState + 2748)
       || *(_DWORD *)(UserSessionState + 2768)
       || *(_DWORD *)(UserSessionState + 2772))
      && !*(_DWORD *)(UserSessionState + 2772) )
    {
      v36 = 0LL;
    }
    else
    {
      v36 = 2LL;
    }
    SetInputMode(v36, v26);
  }
  v28 = W32GetUserSessionState(v27, v26);
  v29 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v28,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v28 + 16) = v29;
  if ( v29 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v29) )
  {
    DestroySharedUserCritDeferredUnlockList(v28 + 20872, v33, v34);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v28 + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v28 + 20912));
  }
  EtwTraceDisplayChange(v30);
  CitDisplayPowerChange(v10, v31, v32);
}
