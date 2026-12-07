/*
 * XREFs of NtUserGetKeyState
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     _GetKeyState
 *     ApiSetEditionIsGetKeyStateBlocked
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     DestroySharedUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     EtwTraceUIPIInputError
 *     IsKeyboardDelegationEnabledForThread
 *     IsKeyStateCached
 *     PostUpdateKeyStateEvent
 *     SetLastNtError
 *     UpdateDirtyVisRgnTrackers
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserGetKeyState(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  InputDelegation *v5; // rbx
  unsigned __int64 *v6; // r15
  __int64 v7; // rdx
  __int64 UserSessionState; // r14
  __int64 v9; // rcx
  _DWORD *CurrentThreadWin32Thread; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int Count; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int16 KeyState; // di
  __int64 v32; // rcx
  __int64 *v33; // rcx
  int v34; // edi
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v42; // [rsp+60h] [rbp-38h] BYREF
  int v43; // [rsp+68h] [rbp-30h]
  InputDelegation *v44; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v45; // [rsp+B0h] [rbp+18h]
  __int64 v46; // [rsp+B8h] [rbp+20h]

  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v44, 1LL, a3);
  v5 = v44;
  v6 = (unsigned __int64 *)((char *)v44 + 472);
  v7 = *(unsigned int *)(*((_QWORD *)v44 + 59) + 500LL);
  if ( (v7 & 1) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v4, v7);
    CurrentThreadWin32Thread = (_DWORD *)PsGetCurrentThreadWin32Thread(v9);
    if ( (CurrentThreadWin32Thread[6] & 0xC) == 8 )
    {
      UpdateDirtyVisRgnTrackers();
      *(_DWORD *)(UserSessionState + 20972) = 0;
      *(_QWORD *)(UserSessionState + 20952) = 0LL;
      DestroyExclusiveUserCritDeferredUnlockList(UserSessionState + 20872, v11, v12);
      *(_QWORD *)(UserSessionState + 16) = 0LL;
    }
    if ( *(_QWORD *)CurrentThreadWin32Thread && (CurrentThreadWin32Thread[6] & 2) == 0 )
    {
      *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1796LL) = 0;
    }
    Count = AtomicExecutionCheck::GetCount();
    if ( Count )
    {
      KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
    }
    EtwTraceReleaseUserCrit(v15, v14, v16);
    v17 = CurrentThreadWin32Thread[6] & 0xFFFFFFF1;
    CurrentThreadWin32Thread[6] = v17;
    if ( (v17 & 0x10) != 0 )
    {
      PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)CurrentThreadWin32Thread);
      v5 = v44;
    }
    ExReleaseFastResource(*(_QWORD *)UserSessionState, (__int64)(CurrentThreadWin32Thread + 8));
    KeLeaveCriticalRegion();
    v20 = W32GetUserSessionState(v19, v18);
    v21 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v20,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v20 + 16) = v21;
    if ( v21 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v21) )
    {
      DestroySharedUserCritDeferredUnlockList(v20 + 20872, v22, v23);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v20 + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v20 + 20912));
    }
    if ( (*(_DWORD *)(*v6 + 500) & 1) != 0 )
    {
      PostUpdateKeyStateEvent(*v6, v22, v23);
    }
  }
  if ( IsKeyStateCached(a1) )
  {
    goto LABEL_29;
  }
  if ( (unsigned int)ApiSetEditionIsGetKeyStateBlocked(v25, v24, v26, v27) )
  {
LABEL_18:
    KeyState = 0;
    goto LABEL_23;
  }
  if ( (unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(1LL, v28, v29, v30) )
  {
LABEL_29:
    if ( IsKeyboardDelegationEnabledForThread((PETHREAD *)v5, v24, v26) )
    {
      goto LABEL_18;
    }
    KeyState = GetKeyState(a1);
  }
  else
  {
    v33 = *(__int64 **)(W32GetUserSessionState(v32, v24) + 20064);
    v45 = *v33;
    v34 = *((_DWORD *)v33 + 2);
    v36 = *(_QWORD *)(W32GetUserSessionState(v33, v35) + 20064);
    v42 = v45;
    v43 = v34;
    EtwTraceUIPIInputError((PETHREAD *)v5, 0LL, v36, &v42, 3);
    KeyState = 0;
  }
LABEL_23:
  if ( IsKeyboardDelegationEnabledForThread((PETHREAD *)v5, v28, v29) )
  {
    *(_DWORD *)(*((_QWORD *)v5 + 66) + 112LL) = 0;
    v40 = *((_QWORD *)v44 + 66);
    *(_QWORD *)(v40 + 116) = 0LL;
  }
  else
  {
    v46 = *(_QWORD *)(W32GetUserSessionState(v38, v37) + 21056);
    *(_DWORD *)(*((_QWORD *)v5 + 66) + 112LL) = *(_DWORD *)(v46 + 6984);
    v37 = *(_QWORD *)(*((_QWORD *)v44 + 59) + 344LL);
    v40 = *((_QWORD *)v44 + 66);
    *(_QWORD *)(v40 + 116) = v37;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v40, v37, v39);
  return KeyState;
}
