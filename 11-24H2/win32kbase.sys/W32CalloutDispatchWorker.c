/*
 * XREFs of W32CalloutDispatchWorker
 * Callers:
 *     W32CalloutDispatch
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?ActivationObjectOpen@@YAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 *     ?OkToClose@CompositionObject@@SAJPEAU_WIN32_OKAYTOCLOSEMETHOD_PARAMETERS@@@Z
 *     ?Open@CompositionObject@@SAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 *     ?W32pQuerySubsystemProcess@@YAJPEAU_WIN32_SUBSYSTEM_PROCESS_QUERY_CALLOUT_PARAMETERS@@@Z
 *     _guard_dispatch_icall
 *     CoreMsgObjectCallout
 *     DestroyDeferredUnlockObjectAssignmentList
 *     EnterSharedCrit
 *     GreIsCurrentProcessSystemCritical
 *     HMUnlockObject
 *     IsGreIsCurrentProcessSystemCriticalSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ParseWindowStation
 *     RIMObjectManagerCallout
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserGlobalAtomTableCallout
 *     UserPowerEventCallout
 *     UserPowerInfoCallout
 *     UserPowerStateCallout
 *     UserProcessTimerDelayCallout
 *     UserProcessTimerStatisticsCallout
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserUnsafeIsProcessDwm
 *     W32pThreadCallout
 */

__int64 __fastcall W32CalloutDispatchWorker(int a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // ebx
  int (*v13)(void); // rax
  __int64 v14; // rcx
  void (*v15)(void); // rax
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int SubsystemProcess; // eax
  int v24; // edi
  int (*v25)(void); // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 (__fastcall *v30)(__int64); // rax
  int v31; // edi
  int (*v32)(void); // rax
  __int64 v33; // rcx
  int v34; // edi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int (*v42)(void); // rax
  __int64 v43; // r8
  __int64 v44; // r9
  int v45; // edi
  int (*v46)(void); // rax
  __int64 v47; // rcx
  int v48; // edi
  int (*v49)(void); // rax
  __int64 v50; // rcx
  int (*v51)(void); // rax
  __int64 v52; // rcx
  int (*v53)(void); // rax
  __int64 v54; // rcx
  int (*v55)(void); // rax
  __int64 v56; // rcx
  int v57; // edi
  int v58; // edi
  int (*v59)(void); // rax
  __int64 v60; // rcx
  int v61; // edi
  __int64 v62; // rcx
  int (*v63)(void); // rax
  __int64 v64; // rcx
  __int64 UserSessionState; // rdi
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v70; // rax
  __int64 *v71; // r14
  __int64 (*v72)(void); // rax
  int v73; // edi
  int v74; // edi
  int v75; // edi
  _BYTE v76[192]; // [rsp+30h] [rbp-D8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v76);
  v12 = 0;
  if ( (int)IsGreIsCurrentProcessSystemCriticalSupported(v5, v4, v6, v7) >= 0
    && (unsigned int)GreIsCurrentProcessSystemCritical(v9, v8, v10, v11)
    && (unsigned int)a1 >= 2 )
  {
    v12 = -1073740004;
    goto LABEL_22;
  }
  if ( a1 == 1 )
  {
    v42 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 584LL);
    if ( !v42 || v42() < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1034);
    }
    SubsystemProcess = W32pThreadCallout(*(_QWORD *)(a2 + 16), *(unsigned int *)(a2 + 24), v43, v44);
    goto LABEL_21;
  }
  if ( a1 == 25 )
  {
    DxGetGpuUsageStatistics(a2 + 16);
    goto LABEL_22;
  }
  if ( a1 > 25 )
  {
    if ( a1 > 35 )
    {
      if ( a1 != 36 )
      {
        switch ( a1 )
        {
          case '%':
          case '&':
          case '\'':
          case '(':
            v73 = a1 - 37;
            if ( v73 )
            {
              v74 = v73 - 1;
              if ( v74 )
              {
                v75 = v74 - 1;
                if ( v75 )
                {
                  if ( v75 == 1 )
                  {
                    if ( ObGetObjectType(*(_QWORD *)(a2 + 16)) != ExActivationObjectType )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 364);
                    }
                  }
                  else
                  {
                    v12 = -1073741811;
                  }
                }
              }
              else
              {
                if ( ObGetObjectType(*(_QWORD *)(a2 + 24)) != ExActivationObjectType )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 337);
                }
                if ( *(_BYTE *)(a2 + 40) && (unsigned int)PsGetProcessSessionIdEx(*(_QWORD *)(a2 + 16)) == -1 )
                {
                  v12 = -1073741790;
                }
              }
              goto LABEL_22;
            }
            SubsystemProcess = ActivationObjectOpen((struct _WIN32_OPENMETHOD_PARAMETERS *)a2);
            goto LABEL_21;
          case ')':
            SubsystemProcess = UserProcessTimerDelayCallout(a2, v8);
            goto LABEL_21;
          case '*':
            SubsystemProcess = UserProcessTimerStatisticsCallout(a2, v8);
            goto LABEL_21;
          case '+':
            DxNotifyProcessFreezeCallout(*(_QWORD *)(a2 + 16));
            goto LABEL_22;
          case ',':
            DxNotifyProcessThawCallout(*(_QWORD *)(a2 + 16));
            goto LABEL_22;
        }
        goto LABEL_123;
      }
    }
    else if ( a1 != 35 )
    {
      switch ( a1 )
      {
        case 26:
          SubsystemProcess = W32pQuerySubsystemProcess((struct _WIN32_SUBSYSTEM_PROCESS_QUERY_CALLOUT_PARAMETERS *)a2);
          goto LABEL_21;
        case 27:
        case 28:
        case 29:
        case 30:
          SubsystemProcess = RIMObjectManagerCallout(a1, a2);
          goto LABEL_21;
        case 31:
          v72 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(0LL, v8, v10, v11) + 48) + 2528LL);
          if ( v72 )
          {
            SubsystemProcess = v72();
            goto LABEL_21;
          }
          goto LABEL_35;
        case 32:
          UserSessionState = W32GetUserSessionState((unsigned int)(a1 - 32), v8);
          v66 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                  (struct _FAST_ERESOURCE **)UserSessionState,
                  1,
                  0,
                  (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
          *(_QWORD *)(UserSessionState + 16) = v66;
          if ( v66 )
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v66 + 536), 0, 0) & 0x1000000) != 0
              && *(char *)(v66 + 1376) >= 0 )
            {
              CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v66);
              if ( CurrentProcessWin32Process )
              {
                if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
                {
                  while ( 1 )
                  {
                    v71 = *(__int64 **)(UserSessionState + 20896);
                    if ( !v71 )
                    {
                      break;
                    }
                    *(_QWORD *)(UserSessionState + 20896) = v71[2];
                    v70 = *v71;
                    v71[2] = 0LL;
                    if ( !*(_DWORD *)(v70 + 8) )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                    }
                    HMUnlockObject(*v71, v67, v68);
                  }
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
                }
              }
            }
          }
          if ( (unsigned int)UserUnsafeIsProcessDwm(*(_QWORD *)(a2 + 16), v67, v68) )
          {
            *(_DWORD *)(W32GetUserSessionState(v40, v39) + 19960) = 1;
          }
          goto LABEL_38;
      }
      if ( (unsigned int)(a1 - 33) > 1 )
      {
        goto LABEL_123;
      }
    }
    SubsystemProcess = CoreMsgObjectCallout(a1, a2, v10, v11);
    goto LABEL_21;
  }
  if ( a1 > 12 )
  {
    v16 = a1 - 13;
    if ( !v16 )
    {
      v55 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 936LL);
      if ( !v55 || v55() < 0 )
      {
        goto LABEL_35;
      }
      v30 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v56, v8, v10, v11) + 48) + 944LL);
      goto LABEL_30;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v63 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 952LL);
      if ( !v63 || v63() < 0 )
      {
        goto LABEL_35;
      }
      v30 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v64, v8, v10, v11) + 48) + 960LL);
      goto LABEL_30;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      SubsystemProcess = ParseWindowStation(a2);
      goto LABEL_21;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      v51 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 968LL);
      if ( !v51 || v51() < 0 )
      {
        goto LABEL_35;
      }
      v30 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v52, v8, v10, v11) + 48) + 976LL);
      goto LABEL_30;
    }
    v20 = v19 - 2;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        v24 = v21 - 1;
        if ( v24 )
        {
          v61 = v24 - 1;
          if ( !v61 )
          {
            v62 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL);
            if ( !v62 )
            {
              goto LABEL_22;
            }
            SubsystemProcess = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v62 + 48LL))(v62, a2);
            goto LABEL_21;
          }
          if ( v61 == 3 )
          {
            DxGetProcessInterferenceCount(*(_QWORD *)(a2 + 16), *(_QWORD *)(a2 + 24));
            goto LABEL_22;
          }
          goto LABEL_123;
        }
        SubsystemProcess = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a2 + 24) + 8LL) + 40LL))(
                             *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                             a2);
      }
      else
      {
        SubsystemProcess = CompositionObject::OkToClose((struct _WIN32_OKAYTOCLOSEMETHOD_PARAMETERS *)a2);
      }
    }
    else
    {
      SubsystemProcess = CompositionObject::Open((struct _WIN32_OPENMETHOD_PARAMETERS *)a2);
    }
LABEL_21:
    v12 = SubsystemProcess;
LABEL_22:
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v76, v8, v10, v11);
    return v12;
  }
  if ( a1 == 12 )
  {
    v53 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 784LL);
    if ( !v53 || v53() < 0 )
    {
      goto LABEL_35;
    }
    v30 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v54, v8, v10, v11) + 48) + 792LL);
    goto LABEL_30;
  }
  if ( a1 > 7 )
  {
    v31 = a1 - 8;
    if ( !v31 )
    {
      v32 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 720LL);
      if ( !v32 || v32() < 0 )
      {
        goto LABEL_35;
      }
      v30 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v8, v10, v11) + 48) + 728LL);
LABEL_30:
      if ( v30 )
      {
        SubsystemProcess = v30(a2);
        goto LABEL_21;
      }
LABEL_35:
      SubsystemProcess = -1073741637;
      goto LABEL_21;
    }
    v45 = v31 - 1;
    if ( !v45 )
    {
      v46 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 736LL);
      if ( !v46 || v46() < 0 )
      {
        goto LABEL_35;
      }
      v30 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v47, v8, v10, v11) + 48) + 744LL);
      goto LABEL_30;
    }
    v48 = v45 - 1;
    if ( !v48 )
    {
      v49 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 752LL);
      if ( !v49 || v49() < 0 )
      {
        goto LABEL_35;
      }
      v30 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v50, v8, v10, v11) + 48) + 760LL);
      goto LABEL_30;
    }
    if ( v48 == 1 )
    {
      v59 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 768LL);
      if ( !v59 || v59() < 0 )
      {
        goto LABEL_35;
      }
      v30 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v60, v8, v10, v11) + 48) + 776LL);
      goto LABEL_30;
    }
  }
  else
  {
    if ( a1 == 7 )
    {
      v13 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 24) + 2536LL);
      if ( v13 && v13() >= 0 )
      {
        v15 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v8, v10, v11) + 24) + 2544LL);
        if ( v15 )
        {
          v15();
        }
      }
      goto LABEL_22;
    }
    if ( !a1 )
    {
      v25 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 568LL);
      if ( !v25 || v25() < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1043);
      }
      v30 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v27, v26, v28, v29) + 48) + 576LL);
      goto LABEL_30;
    }
    v34 = a1 - 2;
    if ( !v34 )
    {
      EnterSharedCrit(1LL, 1LL, v10);
      *(_QWORD *)(a2 + 16) = UserGlobalAtomTableCallout(v36, v35, v37, v38);
LABEL_38:
      UserSessionSwitchLeaveCritWithNonPaged(v40, v39, v41);
      goto LABEL_22;
    }
    v57 = v34 - 1;
    if ( !v57 )
    {
      SubsystemProcess = UserPowerEventCallout((_OWORD *)a2, v8);
      goto LABEL_21;
    }
    v58 = v57 - 1;
    if ( !v58 )
    {
      SubsystemProcess = UserPowerStateCallout(a2, v8);
      goto LABEL_21;
    }
    if ( v58 == 1 )
    {
      LOBYTE(v8) = *(_BYTE *)(a2 + 20);
      SubsystemProcess = UserPowerInfoCallout(
                           *(unsigned int *)(a2 + 16),
                           v8,
                           *(_DWORD *)(a2 + 24),
                           *(int **)(a2 + 32),
                           *(_DWORD *)(a2 + 40),
                           *(_DWORD **)(a2 + 48));
      goto LABEL_21;
    }
  }
LABEL_123:
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v76, v8, v10, v11);
  return 3221225659LL;
}
