/*
 * XREFs of ?Win32kNtUserCleanup@@YAHXZ
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ??9?$SGCRITTYPEgpresUser@PEAU_FAST_ERESOURCE@@@@QEBAH$$T@Z
 *     ?CLEANUP_CRIT_RESOURCE@@YAXAEAPEAU_FAST_ERESOURCE@@@Z
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 *     _guard_dispatch_icall
 *     CleanupLogonProcess
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     ImSessionStop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall Win32kNtUserCleanup(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  void (*v16)(void); // rax
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 *v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  struct _FAST_ERESOURCE **v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  void (*v39)(void); // rax
  __int64 v40; // rdx
  void *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  int (*v46)(void); // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  void (*v51)(void); // rax
  unsigned __int8 v53; // [rsp+50h] [rbp+8h]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0xAu,
      &WPP_be3ea69668fd34ee9a8841d25de487ec_Traceguids);
  }
  v5 = (unsigned int)Feature_WebThreatDefenseToggle__private_featureState;
  if ( (Feature_WebThreatDefenseToggle__private_featureState & 0x10) == 0 )
  {
    v53 = Feature_WebThreatDefenseToggle__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_WebThreatDefenseToggle__private_descriptor,
      Feature_WebThreatDefenseToggle__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v53,
      3,
      (__int64)&Feature_WebThreatDefenseToggle__private_descriptor);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v5, a2) + 43752) )
  {
    ImSessionStop();
    *(_DWORD *)(W32GetUserSessionState(v9, v8) + 43752) = 0;
  }
  if ( SGCRITTYPEgpresUser<_FAST_ERESOURCE *>::operator!=(v7, v6) )
  {
    v15 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v12, v13) + 48);
    v16 = *(void (**)(void))(v15 + 200);
    if ( v16 )
    {
      v16();
    }
    v17 = W32GetUserSessionState(v15, v14);
    v18 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v17,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v17 + 16) = v18;
    v20 = v18;
    if ( v18 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 536), 0, 0) & 0x1000000) != 0
        && *(char *)(v18 + 1376) >= 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v18);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
          {
            while ( 1 )
            {
              v24 = *(__int64 **)(v17 + 20896);
              if ( !v24 )
              {
                break;
              }
              *(_QWORD *)(v17 + 20896) = v24[2];
              v23 = *v24;
              v24[2] = 0LL;
              if ( !*(_DWORD *)(v23 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v24, v19, v22);
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v17 + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v17 + 20912));
          }
        }
      }
    }
    Win32kNtUserCleanupInternal(v20, v19);
    UserSessionSwitchLeaveCritWithNonPaged(v26, v25, v27);
    v30 = (struct _FAST_ERESOURCE **)W32GetUserSessionState(v29, v28);
    CLEANUP_CRIT_RESOURCE(v30);
  }
  else
  {
    Win32kNtUserCleanupInternal(v11, v10);
  }
  v36 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v32, v31, v33, v34) + 48);
  if ( *(_QWORD *)v36 )
  {
    if ( (*(int (**)(void))v36)() >= 0 )
    {
      v36 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v36, v35, v37, v38) + 48);
      v39 = *(void (**)(void))(v36 + 8);
      if ( v39 )
      {
        v39();
      }
    }
  }
  v41 = *(void **)(W32GetUserSessionState(v36, v35) + 51112);
  if ( v41 )
  {
    ZwClose(v41);
  }
  CleanupLogonProcess(1LL, v40);
  v46 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v43, v42, v44, v45) + 48) + 32LL);
  if ( v46 )
  {
    if ( v46() >= 0 )
    {
      v51 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v48, v47, v49, v50) + 48) + 40LL);
      if ( v51 )
      {
        v51();
      }
    }
  }
  return 1LL;
}
