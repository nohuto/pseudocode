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
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 *v24; // rbx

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
    (unsigned int)(*(_DWORD *)(UserSessionState + 21804) * v12));
  v18 = W32GetUserSessionState(v17, v16);
  v19 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v18,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v18 + 16) = v19;
  if ( v19 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v19 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v19 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v19);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v24 = *(__int64 **)(v18 + 20896);
            if ( !v24 )
            {
              break;
            }
            *(_QWORD *)(v18 + 20896) = v24[2];
            v23 = *v24;
            v24[2] = 0LL;
            if ( !*(_DWORD *)(v23 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v24, v21, v22);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v18 + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v18 + 20912));
        }
      }
    }
  }
}
