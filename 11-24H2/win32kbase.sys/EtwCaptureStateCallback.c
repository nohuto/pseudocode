/*
 * XREFs of ?EtwCaptureStateCallback@@YAXXZ
 * Callers:
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 * Callees:
 *     ?EtwpGetThreadInfoFlags@@YAKQEAUtagTHREADINFO@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall EtwCaptureStateCallback(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // ebp
  int v10; // esi
  char CurrentWin32kSessionId; // di
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  ULONG64 v20; // rbp
  __int64 i; // rsi
  __int64 v22; // rdi
  _QWORD *j; // r14
  int ThreadId; // r12d
  char ThreadInfoFlags; // r9
  __int64 v26; // rax
  __int64 v27; // rdx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v3;
  if ( v3 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v3) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v27, v5);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x8000000000040000uLL) != 0
    && (unsigned __int8)(byte_1402ACDD8 - 1) > 2u
    && (qword_1402ACDC0 & 0x8000000000040000uLL) != 0
    && (qword_1402ACDC8 & 0x8000000000040000uLL) == qword_1402ACDC8 )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v4, 0x8000000000040000uLL) + 37544) )
    {
      v9 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
         - *(_DWORD *)(W32GetUserSessionState(v4, v7) + 37548);
      if ( v9 >= 0xC8 && (Microsoft_Windows_Win32kEnableBits & 0x40) != 0 )
      {
        v10 = *(_DWORD *)(W32GetUserSessionState(v4, v8) + 37544);
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        v14 = *(_DWORD *)(W32GetUserSessionState(v13, v12) + 37556);
        v17 = W32GetUserSessionState(v16, v15);
        McTemplateK0qqqqq_EtwWriteTransfer(
          v18,
          &WaitCursorEvent,
          v19,
          *(_DWORD *)(v17 + 37552),
          v14,
          CurrentWin32kSessionId,
          v10,
          v9);
      }
    }
  }
  v6 = 0x8000000000080000uLL;
  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x8000000000080000uLL) != 0
    && (unsigned __int8)(byte_1402ACDD8 - 1) > 2u
    && (qword_1402ACDC0 & 0x8000000000080000uLL) != 0
    && (qword_1402ACDC8 & 0x8000000000080000uLL) == qword_1402ACDC8 )
  {
    v20 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    for ( i = *(_QWORD *)(W32GetUserSessionState(v4, 0x8000000000080000uLL) + 51032); ; i = *(_QWORD *)(i + 8) )
    {
      if ( !i )
      {
        goto LABEL_4;
      }
      v22 = *(_QWORD *)(i + 16);
LABEL_17:
      if ( v22 )
      {
        break;
      }
    }
    for ( j = *(_QWORD **)(v22 + 176); ; j = (_QWORD *)*j )
    {
      if ( j == (_QWORD *)(v22 + 176) )
      {
        v22 = *(_QWORD *)(v22 + 32);
        goto LABEL_17;
      }
      ThreadId = (unsigned int)PsGetThreadId((PETHREAD)*(j - 98));
      ThreadInfoFlags = EtwpGetThreadInfoFlags((struct tagTHREADINFO *const)(j - 98));
      v26 = *(j - 39);
      v5 = ((_DWORD)v20 - *((_DWORD *)j + 134)) & (unsigned int)-(*((_DWORD *)j + 134) != 0);
      if ( !v26 )
      {
        break;
      }
      v6 = (unsigned int)(v20 - *(_DWORD *)(v26 + 520));
      if ( !*(_DWORD *)(v26 + 56) )
      {
        goto LABEL_25;
      }
      v4 = (unsigned int)(v20 - *(_DWORD *)(*(_QWORD *)(v26 + 40) + 48LL));
LABEL_26:
      if ( (Microsoft_Windows_Win32kEnableBits & 0x80u) != 0LL )
      {
        McTemplateK0qqqqq_EtwWriteTransfer(v4, &ThreadInfoRundownEvent, v5, ThreadId, ThreadInfoFlags, v5, v6, v4);
      }
    }
    v6 = 0LL;
LABEL_25:
    v4 = 0LL;
    goto LABEL_26;
  }
LABEL_4:
  UserSessionSwitchLeaveCritWithNonPaged(v4, v6, v5);
}
