/*
 * XREFs of ?xxxMKMouseMove@@YAHG@Z
 * Callers:
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ApiSetEditionSetAccessibilityTimer
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MouseMove
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall xxxMKMouseMove(__int64 a1, __int64 a2)
{
  __int16 v2; // bx
  __int64 UserSessionState; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // esi
  unsigned int v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // bl
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 *v29; // rbx
  __int64 v30; // rax
  void (__fastcall *v31)(struct tagWND *, unsigned int, unsigned __int64, __int64); // r8

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (*(_DWORD *)(W32GetUserSessionState(v5, v4) + 54352) & 0x2000) == 0 || !*(_QWORD *)(UserSessionState + 21792) )
  {
    *(_DWORD *)(UserSessionState + 21800) = (char)v2;
    *(_DWORD *)(UserSessionState + 21804) = SHIBYTE(v2);
    UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
    v9 = *(_DWORD *)(UserSessionState + 21800);
    v10 = *(_DWORD *)(UserSessionState + 21804);
    v14 = *(unsigned int *)(W32GetUserSessionState(v12, v11) + 21764);
    if ( (v14 & 0x40) != 0 )
    {
      v16 = *(_BYTE *)(W32GetUserSessionState(v14, v13) + 23033);
      if ( ((*(_BYTE *)(UserSessionState + 23029) | (unsigned __int8)(*(_BYTE *)(W32GetUserSessionState(v18, v17) + 23034) | v16)) & 0xC) != 0 )
      {
        v19 = 4 * *(unsigned __int8 *)(UserSessionState + 21942);
        v9 *= v19;
        v10 *= v19;
      }
    }
    MouseMove(v9, v10, v15);
    v22 = W32GetUserSessionState(v21, v20);
    v23 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v22,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v22 + 16) = v23;
    v25 = v23;
    if ( v23 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v23 + 536), 0, 0) & 0x1000000) != 0
        && *(char *)(v23 + 1376) >= 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v23);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
          {
            while ( 1 )
            {
              v29 = *(__int64 **)(v22 + 20896);
              if ( !v29 )
              {
                break;
              }
              *(_QWORD *)(v22 + 20896) = v29[2];
              v28 = *v29;
              v29[2] = 0LL;
              if ( !*(_DWORD *)(v28 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v29, v24, v27);
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v22 + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v22 + 20912));
          }
        }
      }
    }
    if ( !*(_DWORD *)(UserSessionState + 21664) || (*(_DWORD *)(W32GetUserSessionState(v25, v24) + 54352) & 0x2000) != 0 )
    {
      v30 = W32GetUserSessionState(v25, v24);
      v31 = xxxMKMoveAccelCursorTimer;
      *(_DWORD *)(v30 + 21808) = 0;
      if ( !*(_BYTE *)(UserSessionState + 21812) )
      {
        v31 = xxxMKMoveConstCursorTimer;
      }
      *(_QWORD *)(UserSessionState + 21792) = ApiSetEditionSetAccessibilityTimer(
                                                *(_QWORD *)(UserSessionState + 21792),
                                                50LL,
                                                (__int64)v31,
                                                0LL);
    }
  }
  return 0LL;
}
