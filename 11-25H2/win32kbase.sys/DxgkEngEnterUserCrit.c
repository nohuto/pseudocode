/*
 * XREFs of ?DxgkEngEnterUserCrit@@YAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsThreadCrossSessionAttached
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 */

void __fastcall DxgkEngEnterUserCrit(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 CurrentThreadWin32Thread; // rdi
  unsigned __int64 v5; // r8
  __int64 v6; // rcx
  struct _FAST_ERESOURCE **UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8

  if ( !(_DWORD)a1 )
  {
    UserSessionState = (struct _FAST_ERESOURCE **)W32GetUserSessionState(a1, a2, a3);
    UserCritInternal::_anonymous_namespace_::EnterCritInternal(
      UserSessionState,
      1,
      1,
      (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_);
    return;
  }
  v3 = W32GetUserSessionState(a1, a2, a3);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)v3,
    (struct _W32THREADNONPAGED *)CurrentThreadWin32Thread,
    v5);
  if ( !*(_QWORD *)CurrentThreadWin32Thread )
  {
    goto LABEL_3;
  }
  if ( IsThreadCrossSessionAttached() )
  {
    *(_DWORD *)(CurrentThreadWin32Thread + 24) |= 2u;
LABEL_3:
    v6 = 0LL;
    goto LABEL_4;
  }
  v6 = *(_QWORD *)CurrentThreadWin32Thread;
  *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1796LL) = 1;
LABEL_4:
  *(_QWORD *)(v3 + 16) = v6;
  if ( v6 )
  {
    if ( UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v6) )
    {
      DestroySharedUserCritDeferredUnlockList(v3 + 20872, v8, v9);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v3 + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v3 + 20912));
    }
  }
}
