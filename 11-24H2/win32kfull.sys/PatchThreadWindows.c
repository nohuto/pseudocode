/*
 * XREFs of PatchThreadWindows
 * Callers:
 *     <none>
 * Callees:
 *     AreUserModeMenusEnabled
 *     DisassociateShellFrameAppThreads
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 */

char __fastcall PatchThreadWindows(struct tagTHREADINFO *a1)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  struct tagWND **v10; // rsi
  struct tagWND *v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rcx

  DisassociateShellFrameAppThreads(a1);
  UserSessionState = W32GetUserSessionState(v2);
  v4 = *(_QWORD *)(UserSessionState + 21072);
  v6 = v4 + 32LL * *(unsigned int *)(W32GetUserSessionState(v5) + 21000);
  v8 = W32GetUserSessionState(v7);
  v9 = *(_QWORD *)(UserSessionState + 21072);
  v10 = *(struct tagWND ***)(v8 + 21016);
  if ( v9 <= v6 )
  {
    while ( 1 )
    {
      if ( *(_BYTE *)(v9 + 24) == 1 && v10[1] == a1 )
      {
        v11 = *v10;
        v12 = (__int64)*v10 + 40;
        if ( (*(_BYTE *)(v9 + 25) & 1) == 0 )
        {
          goto LABEL_8;
        }
        v8 = *(_QWORD *)v12;
        if ( *(_QWORD *)(*(_QWORD *)v12 + 120LL) || (*(_BYTE *)(v8 + 18) & 4) == 0 )
        {
          break;
        }
      }
LABEL_14:
      v9 += 32LL;
      v10 += 5;
      if ( v9 > v6 )
      {
        return v8;
      }
    }
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 5711);
LABEL_8:
    AreUserModeMenusEnabled();
    v13 = *(unsigned __int16 *)(*(_QWORD *)v12 + 42LL);
    if ( (unsigned __int16)(v13 - 666) > 6u || (_WORD)v13 == 666 || (_WORD)v13 == 672 )
    {
      *(_QWORD *)(*(_QWORD *)v12 + 120LL) = 0LL;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)v12 + 120LL) = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13) + 21056)
                                                      + 8LL * ((*(_WORD *)(*(_QWORD *)v12 + 42LL) & 0x2FFFu) - 666)
                                                      + 272);
    }
    SetOrClrWF(1, v11, 0x204u, 1);
    LOBYTE(v8) = SetOrClrWF(0, v11, 0x208u, 1);
    goto LABEL_14;
  }
  return v8;
}
