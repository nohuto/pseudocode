/*
 * XREFs of ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 * Callers:
 *     JobAddProcessNotify
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?HandleConvertToGui@Win32JobObject@@YAXPEAUtagPROCESSINFO@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall Win32JobObject::AddProcess(Win32JobObject *this, struct _EPROCESS *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 *v12; // rbx
  Win32JobObject *ProcessWin32Process; // rax
  struct tagPROCESSINFO *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  _BYTE v20[192]; // [rsp+20h] [rbp-C8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v20);
  UserSessionState = W32GetUserSessionState(v4, v3);
  v6 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v6;
  if ( v6 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v6 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v12 = *(__int64 **)(UserSessionState + 20896);
            if ( !v12 )
            {
              break;
            }
            *(_QWORD *)(UserSessionState + 20896) = v12[2];
            v11 = *v12;
            v12[2] = 0LL;
            if ( !*(_DWORD *)(v11 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v12, v9, v10);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  ProcessWin32Process = (Win32JobObject *)PsGetProcessWin32Process((__int64)this);
  if ( ProcessWin32Process && *(_QWORD *)ProcessWin32Process )
  {
    Win32JobObject::HandleConvertToGui(ProcessWin32Process, v14);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v15, (__int64)v14, v16);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v20, v17, v18, v19);
}
