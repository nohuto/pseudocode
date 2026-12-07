/*
 * XREFs of ??0ReEnterLeaveCrit@@QEAA@XZ
 * Callers:
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     ?RegisterDispatcherObject@CBaseInput@@QEAAJPEAVIRegisterInputDispatcherObjects@@@Z
 *     ?SynchronizePendingCursorPosition@CMouseProcessor@@AEAAXPEAUtagPOINT@@@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     DeactivateKSTInputProcessingHelper
 *     NtGdiCreateMetafileDC
 *     ResetAccessibilityCountersOnMouseInput
 *     UserDeleteW32Process
 *     UserDeleteW32Thread
 *     UserGetDesktopDC
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsThreadCrossSessionAttached
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 */

ReEnterLeaveCrit *__fastcall ReEnterLeaveCrit::ReEnterLeaveCrit(ReEnterLeaveCrit *this)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rbx
  __int64 CurrentThreadWin32Thread; // rdi
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8

  v2 = GET_USERCRIT_DISPOSITION();
  *(_BYTE *)this = v2 == 2;
  if ( v2 == 2 )
  {
    return this;
  }
  LOBYTE(v3) = 0;
  UserSessionState = W32GetUserSessionState(v4, v3);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    (struct _W32THREADNONPAGED *)CurrentThreadWin32Thread,
    v7);
  if ( *(_QWORD *)CurrentThreadWin32Thread )
  {
    if ( !IsThreadCrossSessionAttached() )
    {
      v8 = *(_QWORD *)CurrentThreadWin32Thread;
      *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1796LL) = 1;
      goto LABEL_4;
    }
    *(_DWORD *)(CurrentThreadWin32Thread + 24) |= 2u;
  }
  v8 = 0LL;
LABEL_4:
  *(_QWORD *)(UserSessionState + 16) = v8;
  if ( v8 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v8) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v10, v11);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  return this;
}
