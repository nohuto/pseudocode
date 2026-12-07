/*
 * XREFs of HideMouseTrails
 * Callers:
 *     ?xxxReadyTimer@@YAXPEAUtagTIMER@@K@Z
 * Callees:
 *     ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 */

void __fastcall HideMouseTrails(__int64 a1)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rbx
  __int64 v3; // rcx
  int v4; // edx
  __int64 v5; // rcx
  CursorApiRouter *v6; // rsi
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax

  if ( *(int *)(W32GetUserSessionState(a1) + 17324) > 0 )
  {
    UserSessionState = W32GetUserSessionState(v1);
    v4 = *(_DWORD *)(W32GetUserSessionState(v3) + 17320);
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(UserSessionState + 17324));
    if ( (int)v5 <= v4 )
    {
      v6 = *(CursorApiRouter **)(W32GetUserSessionState(v5) + 37496);
      v8 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7) + 21056) + 4964LL);
      v10 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v9) + 21056) + 4960LL);
      v12 = W32GetUserSessionState(v11);
      CursorApiRouter::MovePointerAsync(v6, *(_QWORD *)(*(_QWORD *)(v12 + 44480) + 48LL), v10, v8, 1u);
    }
  }
}
