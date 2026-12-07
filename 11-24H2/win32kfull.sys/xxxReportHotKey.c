/*
 * XREFs of ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?GetDestination@CHILDHOTKEY@@QEBA?AUDestination@1@XZ
 *     ?GetDestination@tagHOTKEY@@QEBA?AUDestination@1@XZ
 *     ?HotkeyInvoked@Keyboard@InputTraceLogging@@SAXIE_N@Z
 *     ?IsPenQuickLaunchHotKey@@YA_NIE@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceLoggingYieldedHotkey@@YAXII@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 *     _guard_dispatch_icall
 *     _PostMessageExtended
 *     _PostThreadMessageEx
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall xxxReportHotKey(__int64 a1, __int64 a2, ULONG **a3)
{
  int v4; // r15d
  char v5; // r13
  __int64 v6; // rcx
  unsigned int v7; // esi
  __int64 UserSessionState; // rax
  __int16 v9; // dx
  _QWORD *v10; // rcx
  __int64 v11; // r8
  struct tagWND *v12; // r14
  unsigned __int64 v13; // rbx
  char v14; // r12
  __int64 v15; // rax
  __int64 v16; // rdi
  char v17; // si
  __int64 (__fastcall *v18)(_QWORD, unsigned __int64, ULONG **); // r12
  __int16 v19; // ax
  __int64 v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rsi
  int v23; // edx
  int v24; // edi
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  struct tagTHREADINFO *v28; // rcx
  __int64 v29; // rcx
  struct tagTHREADINFO *v31; // rax
  __int64 *ShellWindow; // rax
  __int16 v33; // [rsp+30h] [rbp-48h]
  __int64 (__fastcall *v34)(_QWORD, unsigned __int64, ULONG **); // [rsp+38h] [rbp-40h]
  __int64 v35[2]; // [rsp+40h] [rbp-38h] BYREF
  struct tagTHREADINFO *v36; // [rsp+50h] [rbp-28h] BYREF
  struct tagWND *v37; // [rsp+58h] [rbp-20h]
  __int64 v38; // [rsp+60h] [rbp-18h] BYREF
  struct tagWND *v39; // [rsp+68h] [rbp-10h]
  char v40; // [rsp+C0h] [rbp+48h]
  bool v42; // [rsp+D8h] [rbp+60h]

  v4 = *(_DWORD *)(a1 + 40);
  v42 = (*a3)[1] == 1;
  v5 = v42 | 2;
  if ( *(_DWORD *)(a1 + 36) )
  {
    v5 = (*a3)[1] == 1;
  }
  if ( v4 == -7 || v4 == 61744 )
  {
    v31 = PtiCurrent(a1, a2);
    ShellWindow = (__int64 *)_GetShellWindow(*((struct tagDESKTOP **)v31 + 62));
    if ( ShellWindow )
    {
      xxxReportWindowHotKey(a1, ShellWindow, v5);
    }
    return 0LL;
  }
  v33 = *(_WORD *)(a1 + 34);
  if ( (v33 & 0x100) != 0 )
  {
    return 0LL;
  }
  tagHOTKEY::GetDestination(a1, &v38);
  if ( !(_DWORD)v38 )
  {
    return 0LL;
  }
  v7 = *(unsigned __int8 *)(a1 + 36);
  v40 = *(_BYTE *)(a1 + 36);
  UserSessionState = W32GetUserSessionState(v6);
  v9 = *(_WORD *)(a1 + 34);
  v10 = (_QWORD *)(a1 + 56);
  v11 = *(_QWORD *)(a1 + 24);
  v12 = v39;
  v13 = ((unsigned __int64)v7 << 16) | *(unsigned __int16 *)(UserSessionState + 15056);
  v14 = (unsigned __int8)v9 >> 7;
  v34 = *(__int64 (__fastcall **)(_QWORD, unsigned __int64, ULONG **))(a1 + 8);
  v36 = *(struct tagTHREADINFO **)a1;
  v15 = *(_QWORD *)(a1 + 56);
  v35[0] = v11;
  if ( v15 != a1 + 56 )
  {
    if ( (v9 & 0x1000) != 0 )
    {
      v16 = v15 - 32;
      v17 = 1;
      CHILDHOTKEY::GetDestination(v15 - 32, (__int64)v35);
      v10 = 0LL;
      if ( !LODWORD(v35[0]) )
      {
        return 0LL;
      }
      v18 = 0LL;
      v12 = (struct tagWND *)v35[1];
      v4 = *(_DWORD *)(v16 + 20);
      v35[0] = *(_QWORD *)(v16 + 24);
      v19 = *(_WORD *)(v16 + 16);
      v38 = 2LL;
      goto LABEL_25;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v10) + 20064) )
    {
      v17 = v14;
      v10 = *(_QWORD **)(W32GetUserSessionState(v10) + 20064);
      if ( !v10[18] )
      {
        goto LABEL_24;
      }
      if ( (*(_DWORD *)(W32GetUserSessionState(v10) + 54360) & 0x200) != 0 )
      {
        v20 = W32GetUserSessionState(v10);
        if ( IsPenQuickLaunchHotKey(*(_DWORD *)(v20 + 15056), v40) )
        {
          goto LABEL_24;
        }
      }
      v21 = W32GetUserSessionState(v10);
      v10 = *(_QWORD **)(a1 + 56);
      if ( v10 != (_QWORD *)(a1 + 56) )
      {
        while ( v10 != (_QWORD *)(a1 + 56) )
        {
          v22 = v10 - 4;
          if ( *(_QWORD *)(*(v10 - 4) + 472LL) == *(_QWORD *)(v21 + 20064) )
          {
            CHILDHOTKEY::GetDestination((__int64)(v10 - 4), (__int64)&v36);
            if ( !(_DWORD)v36 )
            {
              return 0LL;
            }
            v12 = v37;
            v39 = v37;
            v38 = 2LL;
            if ( !v37 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2011);
            }
            v23 = *(_DWORD *)(a1 + 36);
            v4 = *((_DWORD *)v22 + 5);
            v36 = (struct tagTHREADINFO *)*v22;
            v34 = 0LL;
            v33 = *((_WORD *)v22 + 8);
            TraceLoggingYieldedHotkey(*(unsigned __int16 *)(a1 + 32), v23);
            break;
          }
          v10 = (_QWORD *)*v10;
        }
      }
    }
  }
  v17 = v14;
LABEL_24:
  v18 = v34;
  v19 = v33;
LABEL_25:
  v24 = v38;
  if ( (v19 & 0x4000) != 0 && v13 == *(_QWORD *)(W32GetUserSessionState(v10) + 15016) )
  {
    return 0LL;
  }
  if ( v17 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v10) + 15016) != v13 )
    {
      *(_QWORD *)(W32GetUserSessionState(v25) + 15016) = v13;
    }
    xxxReportHotKeyToShell(v12, v13, v4, v35[0], v5);
    return 0LL;
  }
  if ( v24 == 1 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v10) + 15016) != v13 )
    {
      *(_QWORD *)(W32GetUserSessionState(v29) + 15016) = v13;
    }
    W32GetUserSessionState(v29);
    InputTraceLogging::Keyboard::HotkeyInvoked();
    if ( v18 )
    {
      return v18(v4, v13, a3);
    }
    PostThreadMessageEx(v36, 0x312u, v4, v13, *a3);
    v28 = v36;
    goto LABEL_41;
  }
  if ( v12 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v10) + 15016) != v13 )
    {
      *(_QWORD *)(W32GetUserSessionState(v26) + 15016) = v13;
    }
    W32GetUserSessionState(v26);
    InputTraceLogging::Keyboard::HotkeyInvoked();
    PostMessageExtended(v12, 0x312u, v4, v13, *a3);
    v28 = (struct tagTHREADINFO *)*((_QWORD *)v12 + 2);
LABEL_41:
    LOBYTE(v27) = v42;
    LastWokenThread::Set((__int64)v28, 1LL, v27);
  }
  return 0LL;
}
