/*
 * XREFs of ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 * Callers:
 *     _lambda_e8f2675e78c62a600627e1f585dad9bf_::operator()
 *     W32AttachToProcessAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 *     ?EtwCaptureStateCallback@@YAXXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall W32kEtwEnableCallbackWorker(const struct _GUID *a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 UserSessionState; // rdi
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  _BYTE v30[192]; // [rsp+20h] [rbp-E8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v30);
  if ( a2 <= 1 )
  {
    v6 = 0x8000000000040000uLL;
    *(_QWORD *)&W32kEtwEnabledKeyword = a3;
    if ( (a3 & 0x8000000000040000uLL) == 0
      || (unsigned __int8)(byte_1402ADDD8 - 1) <= 2u
      || (qword_1402ADDC0 & 0x8000000000040000uLL) == 0
      || (qword_1402ADDC8 & 0x8000000000040000uLL) != qword_1402ADDC8 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v7, 0x8000000000040000uLL) + 37544) )
      {
        UserSessionState = W32GetUserSessionState(v7, v6);
        v20 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                (struct _FAST_ERESOURCE **)UserSessionState,
                1,
                0,
                (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
        *(_QWORD *)(UserSessionState + 16) = v20;
        v22 = v20;
        if ( v20 )
        {
          if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v20 + 536), 0, 0) & 0x1000000) != 0
            && *(char *)(v20 + 1376) >= 0 )
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v20);
            if ( CurrentProcessWin32Process )
            {
              if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
              {
                while ( 1 )
                {
                  v26 = *(__int64 **)(UserSessionState + 20896);
                  if ( !v26 )
                  {
                    break;
                  }
                  *(_QWORD *)(UserSessionState + 20896) = v26[2];
                  v25 = *v26;
                  v26[2] = 0LL;
                  if ( !*(_DWORD *)(v25 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                  }
                  HMUnlockObject(*v26, v21, v24);
                }
                DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
                DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
              }
            }
          }
        }
        *(_DWORD *)(W32GetUserSessionState(v22, v21) + 37544) = 0;
        UserSessionSwitchLeaveCritWithNonPaged(v28, v27, v29);
      }
    }
  }
  if ( a2 == 2 )
  {
    EtwCaptureStateCallback(v7, v6);
    v12 = W32GetUserSessionState(v11, v10);
    v13 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v12,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v12 + 16) = v13;
    if ( v13 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v13) )
    {
      DestroySharedUserCritDeferredUnlockList(v12 + 20872, v17, v18);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v12 + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v12 + 20912));
    }
    CitEtwEnableCallback(a1, a3);
    UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  }
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v30, v6, v8, v9);
}
