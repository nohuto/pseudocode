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

char __fastcall PatchThreadWindows(struct tagTHREADINFO *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  struct tagWND **v14; // rsi
  struct tagWND *v15; // r14
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx

  DisassociateShellFrameAppThreads(a1, a2);
  UserSessionState = W32GetUserSessionState(v4, v3);
  v6 = *(_QWORD *)(UserSessionState + 21072);
  v9 = v6 + 32LL * *(unsigned int *)(W32GetUserSessionState(v8, v7) + 21000);
  v12 = W32GetUserSessionState(v11, v10);
  v13 = *(_QWORD *)(UserSessionState + 21072);
  v14 = *(struct tagWND ***)(v12 + 21016);
  if ( v13 <= v9 )
  {
    while ( 1 )
    {
      if ( *(_BYTE *)(v13 + 24) == 1 && v14[1] == a1 )
      {
        v15 = *v14;
        v16 = (__int64)*v14 + 40;
        if ( (*(_BYTE *)(v13 + 25) & 1) == 0 )
        {
          goto LABEL_8;
        }
        v12 = *(_QWORD *)v16;
        if ( *(_QWORD *)(*(_QWORD *)v16 + 120LL) || (*(_BYTE *)(v12 + 18) & 4) == 0 )
        {
          break;
        }
      }
LABEL_14:
      v13 += 32LL;
      v14 += 5;
      if ( v13 > v9 )
      {
        return v12;
      }
    }
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 5724);
LABEL_8:
    AreUserModeMenusEnabled();
    v17 = *(_QWORD *)v16;
    v18 = *(unsigned __int16 *)(*(_QWORD *)v16 + 42LL);
    if ( (unsigned __int16)(v18 - 666) > 6u || (_WORD)v18 == 666 || (_WORD)v18 == 672 )
    {
      *(_QWORD *)(v17 + 120) = 0LL;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)v16 + 120LL) = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17) + 21056)
                                                      + 8LL * ((*(_WORD *)(*(_QWORD *)v16 + 42LL) & 0x2FFFu) - 666)
                                                      + 272);
    }
    SetOrClrWF(1, v15, 0x204u, 1);
    LOBYTE(v12) = SetOrClrWF(0, v15, 0x208u, 1);
    goto LABEL_14;
  }
  return v12;
}
