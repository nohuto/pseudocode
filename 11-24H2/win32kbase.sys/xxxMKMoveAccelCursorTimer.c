/*
 * XREFs of ?xxxMKMoveAccelCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionSetAccessibilityTimer
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MouseMove
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall xxxMKMoveAccelCursorTimer(struct tagWND *a1, __int64 a2)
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
  __int64 v11; // rcx
  int v12; // ebx
  char v13; // bl
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 *v25; // rbx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = *(unsigned int *)(W32GetUserSessionState(v4, v3) + 21764);
  if ( (v6 & 0x40) == 0 )
  {
    goto LABEL_6;
  }
  v8 = *(_BYTE *)(W32GetUserSessionState(v6, v5) + 23033);
  if ( ((*(_BYTE *)(UserSessionState + 23029) | (unsigned __int8)(*(_BYTE *)(W32GetUserSessionState(v10, v9) + 23034) | v8)) & 3) == 0 )
  {
    v13 = *(_BYTE *)(W32GetUserSessionState(v11, v5) + 23033);
    if ( ((*(_BYTE *)(UserSessionState + 23029) | (unsigned __int8)(*(_BYTE *)(W32GetUserSessionState(v15, v14) + 23034) | v13)) & 0xC) != 0 )
    {
      v12 = 4 * *(unsigned __int8 *)(UserSessionState + 21942);
      goto LABEL_10;
    }
LABEL_6:
    v11 = *(unsigned int *)(UserSessionState + 21808);
    if ( (unsigned int)v11 >= *(unsigned __int8 *)(UserSessionState + 21812) )
    {
      LOBYTE(v12) = *(_BYTE *)(UserSessionState + 21942);
      *(_DWORD *)(UserSessionState + 21808) = 1;
      *(_QWORD *)(UserSessionState + 21792) = ApiSetEditionSetAccessibilityTimer(
                                                *(_QWORD *)(UserSessionState + 21792),
                                                50LL,
                                                (__int64)xxxMKMoveConstCursorTimer,
                                                0LL);
    }
    else
    {
      LOBYTE(v12) = *(_BYTE *)(v11 + UserSessionState + 21813);
      *(_DWORD *)(UserSessionState + 21808) = v11 + 1;
    }
    v12 = (unsigned __int8)v12;
    if ( !(_BYTE)v12 )
    {
      return;
    }
    goto LABEL_10;
  }
  v12 = 1;
LABEL_10:
  UserSessionSwitchLeaveCritWithNonPaged(v11, v5, v7);
  MouseMove(
    (unsigned int)(*(_DWORD *)(UserSessionState + 21800) * v12),
    (unsigned int)(*(_DWORD *)(UserSessionState + 21804) * v12),
    v16);
  v19 = W32GetUserSessionState(v18, v17);
  v20 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v19,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v19 + 16) = v20;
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
            v25 = *(__int64 **)(v19 + 20896);
            if ( !v25 )
            {
              break;
            }
            *(_QWORD *)(v19 + 20896) = v25[2];
            v24 = *v25;
            v25[2] = 0LL;
            if ( !*(_DWORD *)(v24 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v25, v22, v23);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v19 + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v19 + 20912));
        }
      }
    }
  }
}
