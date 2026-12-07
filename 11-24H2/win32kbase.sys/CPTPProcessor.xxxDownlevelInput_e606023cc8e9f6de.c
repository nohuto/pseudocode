/*
 * XREFs of ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 * Callers:
 *     ?xxxDownlevelInput@CPTPProcessor@@SAJGAEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 * Callees:
 *     ?DownlevelInput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EditionSynthesizeMouseWheel
 *     InternalMapVirtualKeyEx
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxProcessKeyEvent
 */

__int64 __fastcall CPTPProcessor::xxxDownlevelInput(
        const struct CPointerInputFrame *a1,
        const struct tagPTP_DOWNLEVELED_INPUT *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdi
  LARGE_INTEGER PerformanceCounter; // r15
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // cf
  __int16 v12; // ax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  int (*v19)(void); // rax
  __int64 UserSessionState; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int128 v25; // [rsp+48h] [rbp-28h] BYREF
  __int128 v26; // [rsp+58h] [rbp-18h]

  v2 = 0;
  if ( a1 )
  {
    v5 = *((_QWORD *)a1 + 8);
  }
  else
  {
    v5 = *((_QWORD *)PtiCurrent() + 159);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  InputTraceLogging::PTP::DownlevelInput(a1, a2, PerformanceCounter.QuadPart);
  v8 = *(unsigned int *)a2;
  v9 = (unsigned int)v8;
  if ( !(_DWORD)v8 || (v9 = (unsigned int)(v8 - 1), (_DWORD)v8 == 1) )
  {
    *(_QWORD *)&v26 = 0LL;
    v25 = 0LL;
    WORD1(v25) = 128;
    v12 = 1024;
    if ( (_DWORD)v8 )
    {
      v12 = 2048;
    }
    WORD2(v25) = v12;
    WORD3(v25) = *((_WORD *)a2 + 2);
    UserSessionSwitchLeaveCritWithNonPaged(v9, v7, v8);
    v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 48);
    v19 = *(int (**)(void))(v18 + 7120);
    if ( v19 && v19() >= 0 )
    {
      EditionSynthesizeMouseWheel(
        v5,
        (__int64)&v25,
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        PerformanceCounter.QuadPart,
        134120);
    }
    UserSessionState = W32GetUserSessionState(v18, v17);
    v21 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v21;
    if ( v21 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v21) )
    {
      DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v22, v23);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
    }
  }
  else if ( (_DWORD)v8 == 2 )
  {
    v10 = *((_QWORD *)PtiCurrent() + 60);
    v11 = *((_DWORD *)a2 + 1) != 0;
    *(_QWORD *)&v25 = 0LL;
    *((_QWORD *)&v25 + 1) = v5;
    *(_DWORD *)((char *)&v25 + 2) = (unsigned __int16)(v11 ? 16546 : -16222);
    v26 = 0LL;
    if ( v10 )
    {
      LOBYTE(v25) = InternalMapVirtualKeyEx(0xA2u, 0, *(_QWORD *)(*(_QWORD *)(v10 + 48) + 32LL));
    }
    xxxProcessKeyEvent((struct tagKE *)&v25, 0LL, 0LL, 0, 0LL, 0LL, -1LL);
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 388);
    return (unsigned int)-1073741811;
  }
  return v2;
}
