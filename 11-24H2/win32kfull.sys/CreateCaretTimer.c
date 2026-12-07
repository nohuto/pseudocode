/*
 * XREFs of ?CreateCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 * Callers:
 *     _SetCaretBlinkTime
 *     zzzInternalShowCaret
 *     zzzSetCaretPos
 * Callees:
 *     _SetSystemTimer
 *     IsRemoteConnection
 */

void __fastcall CreateCaretTimer(struct tagWND *a1, struct tagQ *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rcx

  if ( !*((_QWORD *)a2 + 57) && *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 4984LL) != -1 )
  {
    if ( *(_DWORD *)UPDWORDPointer(8226LL) )
    {
      v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
      if ( (*(_DWORD *)(v5 + 2236) & 4) != 0 || !IsRemoteConnection(v5) )
      {
        UserSessionState = W32GetUserSessionState(v5);
        *((_QWORD *)a2 + 57) = SetSystemTimer(
                                 (__int64)a1,
                                 0xFFFFLL,
                                 *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4984LL),
                                 (__int64)CaretBlinkProc,
                                 0);
        if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7) + 21056) + 4984LL) )
        {
          v8 = *(_DWORD *)UPDWORDPointer(8226LL);
          *((_DWORD *)a2 + 106) = v8 / *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v9) + 21056) + 4984LL) + 1;
        }
        else
        {
          *((_DWORD *)a2 + 106) = -1;
        }
      }
    }
  }
}
