/*
 * XREFs of ?SetDropTarget@CompositionInputObject@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 * Callers:
 *     NtCompositionSetDropTarget
 * Callees:
 *     ?LockForWrite@CompositionInputObject@@QEAAJPEAPEAVCInputSink@@@Z
 *     ?SetDropTarget@CInputSink@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?UnlockAndRelease@CInputSink@@QEBA_NXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CompositionInputObject::SetDropTarget(
        unsigned __int64 *Object,
        const struct COMPOSITION_INPUT_QUEUE *a2)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  struct CInputSink *v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0LL;
  UserSessionState = W32GetUserSessionState(Object, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v5;
  if ( v5 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v11, v12);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v8 = CompositionInputObject::LockForWrite(Object, &v13);
  if ( v8 >= 0 )
  {
    v8 = CInputSink::SetDropTarget(v13, a2);
    CInputSink::UnlockAndRelease(v13);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v9);
  return (unsigned int)v8;
}
