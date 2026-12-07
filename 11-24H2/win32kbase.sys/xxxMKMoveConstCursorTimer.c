/*
 * XREFs of ?xxxMKMoveConstCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MouseMove
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall xxxMKMoveConstCursorTimer(struct tagWND *a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  char v14; // bl
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 *v27; // rbx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = *(unsigned int *)(W32GetUserSessionState(v4, v3) + 21764);
  if ( (v6 & 0x40) == 0 )
  {
    goto LABEL_6;
  }
  v8 = *(_BYTE *)(W32GetUserSessionState(v6, v5) + 23033);
  if ( ((*(_BYTE *)(UserSessionState + 23029) | (unsigned __int8)(*(_BYTE *)(W32GetUserSessionState(v10, v9) + 23034) | v8)) & 3) == 0 )
  {
    v14 = *(_BYTE *)(W32GetUserSessionState(v12, v11) + 23033);
    if ( ((*(_BYTE *)(UserSessionState + 23029) | (unsigned __int8)(*(_BYTE *)(W32GetUserSessionState(v16, v15) + 23034) | v14)) & 0xC) != 0 )
    {
      v13 = 4 * *(unsigned __int8 *)(UserSessionState + 21942);
      goto LABEL_7;
    }
LABEL_6:
    v12 = *(unsigned __int8 *)(UserSessionState + 21941);
    v11 = *(_DWORD *)(UserSessionState + 21808) % (unsigned int)*(unsigned __int8 *)(UserSessionState + 21941);
    v17 = *(_DWORD *)(UserSessionState + 21808) % (unsigned int)*(unsigned __int8 *)(UserSessionState + 21941);
    *(_DWORD *)(UserSessionState + 21808) = v17;
    v13 = *(unsigned __int8 *)(v11 + UserSessionState + 21942);
    *(_DWORD *)(UserSessionState + 21808) = v17 + 1;
    if ( !v13 )
    {
      return;
    }
    goto LABEL_7;
  }
  v13 = 1;
LABEL_7:
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v7);
  MouseMove(
    (unsigned int)(*(_DWORD *)(UserSessionState + 21800) * v13),
    (unsigned int)(*(_DWORD *)(UserSessionState + 21804) * v13),
    v18);
  v21 = W32GetUserSessionState(v20, v19);
  v22 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v21,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v21 + 16) = v22;
  if ( v22 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v22 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v22 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v22);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v27 = *(__int64 **)(v21 + 20896);
            if ( !v27 )
            {
              break;
            }
            *(_QWORD *)(v21 + 20896) = v27[2];
            v26 = *v27;
            v27[2] = 0LL;
            if ( !*(_DWORD *)(v26 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v27, v24, v25);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v21 + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v21 + 20912));
        }
      }
    }
  }
}
