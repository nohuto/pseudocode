/*
 * XREFs of UserThreadCallout
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DispBrokerAsyncSessionStateChanged@@YAJQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?IsUtilitySession@@YAHXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreCleanDC
 *     RtlGetExpWinVer
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxCreateThreadInfo
 *     xxxDestroyThreadInfo
 */

__int64 __fastcall UserThreadCallout(PETHREAD Thread, __int64 a2)
{
  unsigned int ThreadInfo; // r14d
  char v4; // di
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // bl
  char v7; // si
  __int64 UserSessionState; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  WPP_TRACE_CONTROL_BLOCK *v25; // rcx
  char v26; // bl
  char v27; // si
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  PEPROCESS ThreadProcess; // rax
  __int64 v37; // rsi
  __int64 ProcessSectionBaseAddress; // rax
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rbx
  __int64 *v44; // rax
  char v45; // bl
  __int64 v46; // rax
  _BYTE v47[8]; // [rsp+40h] [rbp-28h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v48; // [rsp+48h] [rbp-20h]

  ThreadInfo = 0;
  v4 = 1;
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 != 1 )
    {
      goto LABEL_49;
    }
    v5 = WPP_GLOBAL_Control;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56728),
        4u,
        0xEu,
        0x1Bu,
        (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
    }
    v9 = W32GetUserSessionState(v5, a2);
    v10 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v9,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v9 + 16) = v10;
    if ( v10 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v10) )
    {
      DestroySharedUserCritDeferredUnlockList(v9 + 20872, v11, v12);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v9 + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v9 + 20912));
    }
    v13 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)Thread);
    if ( ThreadWin32Thread )
    {
      v13 = *ThreadWin32Thread;
    }
    _InterlockedOr((volatile signed __int32 *)(v13 + 536), 1u);
    if ( !*(_DWORD *)(W32GetUserSessionState(v16, v15) + 56180)
      || (unsigned int)IsUtilitySession()
      || *(_DWORD *)(W32GetUserGdiSessionState(v18) + 32) )
    {
      v20 = W32GetUserSessionState(v18, v17);
      GreCleanDC(*(HDC *)(*(_QWORD *)(v20 + 44480) + 64LL), v21, v22, v23);
    }
    if ( (*(_BYTE *)(v13 + 1376) & 2) != 0 )
    {
      *(_DWORD *)(W32GetUserGdiSessionState(v18) + 36) = 0;
      v47[0] = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v47, 0LL, 0x4Fu, 0);
      DispBrokerAsyncSessionStateChanged(v48, v24);
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v47);
    }
    if ( (*(_BYTE *)(v13 + 1376) & 1) == 0 )
    {
      xxxDestroyThreadInfo();
    }
  }
  else
  {
    v25 = WPP_GLOBAL_Control;
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 56728),
        4u,
        0xEu,
        0x1Au,
        (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v25, a2) + 2724) )
    {
      return 3221225473LL;
    }
    if ( !*(_DWORD *)(W32GetUserSessionState(v30, v29) + 55976) )
    {
      v43 = 0LL;
      v44 = (__int64 *)PsGetThreadWin32Thread((__int64)Thread);
      if ( v44 )
      {
        v43 = *v44;
      }
      _interlockedbittestandset((volatile signed __int32 *)(v43 + 1376), 0);
      goto LABEL_49;
    }
    v32 = (__int64 *)PsGetThreadWin32Thread((__int64)Thread);
    if ( v32 )
    {
      v35 = *v32;
      if ( *v32 )
      {
        ThreadProcess = PsGetThreadProcess(Thread);
        v37 = (__int64)ThreadProcess;
        if ( ThreadProcess && PsGetProcessPeb((__int64)ThreadProcess) )
        {
          ProcessSectionBaseAddress = PsGetProcessSectionBaseAddress(v37);
          *(_DWORD *)(v35 + 680) = RtlGetExpWinVer(ProcessSectionBaseAddress);
        }
        else
        {
          *(_DWORD *)(v35 + 680) = 0;
        }
      }
    }
    v39 = W32GetUserSessionState(v34, v33);
    v40 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v39,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v39 + 16) = v40;
    if ( v40 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v40) )
    {
      DestroySharedUserCritDeferredUnlockList(v39 + 20872, v41, v42);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v39 + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v39 + 20912));
    }
    ThreadInfo = xxxCreateThreadInfo(Thread);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v18, v17, v19);
LABEL_49:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v46 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v45,
      *(void **)(v46 + 56728),
      4u,
      0xEu,
      0x1Cu,
      (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
  }
  return ThreadInfo;
}
