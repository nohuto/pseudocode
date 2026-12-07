/*
 * XREFs of ?Close@IOCPDispatcher@@QEAAX_N@Z
 * Callers:
 *     ??_GIOCPDispatcher@@QEAAPEAXI@Z
 *     DeactivateKSTInputProcessingHelper
 *     UninitializeInputSensorsOnSharedThread
 * Callees:
 *     ?CleanupInputDispatcherObjects@IOCPDispatcher@@AEAAXXZ
 *     ?CleanupThreadDispatcherObjects@IOCPDispatcher@@AEAAXXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     ProtectHandle
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall IOCPDispatcher::Close(HANDLE *this, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  HANDLE v7; // rcx
  HANDLE v8; // rcx
  NTSTATUS v9; // eax
  __int64 v10; // rdx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  NTSTATUS v12; // esi
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // r8
  char v16; // di
  char v17; // bp
  __int64 UserSessionState; // rax
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+50h] [rbp-38h] BYREF
  ULONG NumEntriesRemoved; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+A0h] [rbp+18h] BYREF

  if ( this[363] )
  {
    IOCPDispatcher::CleanupInputDispatcherObjects((IOCPDispatcher *)this);
    IOCPDispatcher::CleanupThreadDispatcherObjects((IOCPDispatcher *)this);
    if ( a2 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v5, v4, v6);
      NumEntriesRemoved = 0;
      memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
      while ( 1 )
      {
        v8 = this[363];
        Timeout.QuadPart = -200000LL;
        v9 = ZwRemoveIoCompletionEx(v8, &IoCompletionInformation, 1u, &NumEntriesRemoved, &Timeout, 0);
        v12 = v9;
        if ( v9 < 0 )
        {
          break;
        }
        if ( v9 == STATUS_TIMEOUT )
        {
          goto LABEL_10;
        }
      }
      v11 = WPP_GLOBAL_Control;
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(UserSessionState + 56728),
          2u,
          2u,
          0x19u,
          &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
          v12);
      }
LABEL_10:
      v13 = W32GetUserSessionState(v11, v10);
      v14 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              (struct _FAST_ERESOURCE **)v13,
              1,
              0,
              (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v13 + 16) = v14;
      if ( v14 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v14) )
      {
        DestroySharedUserCritDeferredUnlockList(v13 + 20872, v4, v15);
        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v13 + 20928));
        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v13 + 20912));
      }
    }
    v7 = this[364];
    if ( v7 )
    {
      ProtectHandle(v7, v4, 0LL, 0);
      ObCloseHandle(this[364], 1);
      this[364] = 0LL;
    }
    ZwClose(this[363]);
    this[363] = 0LL;
  }
}
