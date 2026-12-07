/*
 * XREFs of NtUserEnableMouseInputForCursorSuppression
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 *     DeferCursorSuppressionOperation
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 *     UserSetLastError
 */

__int64 __fastcall NtUserEnableMouseInputForCursorSuppression(int a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  int CursorSuppressionConfig; // ebx
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx

  EnterCrit(0LL, 0LL);
  v3 = 0LL;
  if ( (a1 != 0) == a1 )
  {
    UserSessionState = W32GetUserSessionState(v2);
    v4 = (unsigned int)(*(_DWORD *)(UserSessionState + 37532) - 1);
    if ( *(_DWORD *)(UserSessionState + 37532) != 1 )
    {
      v4 = (unsigned int)(*(_DWORD *)(UserSessionState + 37532) - 2);
      if ( *(_DWORD *)(UserSessionState + 37532) == 2
        || (v4 = (unsigned int)(*(_DWORD *)(UserSessionState + 37532) - 4), *(_DWORD *)(UserSessionState + 37532) == 4) )
      {
LABEL_11:
        if ( a1 )
        {
LABEL_10:
          v3 = 1LL;
          goto LABEL_3;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
        v10 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v10 = v9 & CurrentProcessWin32Process;
        }
        *(_QWORD *)(v10 + 808) |= 0x80000uLL;
        v11 = *(_DWORD *)(W32GetUserSessionState(v9) + 37532);
        v13 = W32GetUserSessionState(v12);
        switch ( *(_DWORD *)(v13 + 37532) )
        {
          case 1:
          case 2:
          case 3:
          case 4:
            *(_DWORD *)(W32GetUserSessionState(v14) + 37532) = 1;
            break;
          case 5:
          case 6:
          case 8:
            *(_DWORD *)(W32GetUserSessionState(v14) + 37532) = 5;
            DeferCursorSuppressionOperation(v29);
            break;
          case 9:
            CursorSuppressionConfig = ReadCursorSuppressionConfig();
            *(_DWORD *)(W32GetUserSessionState(v24) + 37532) = CursorSuppressionConfig;
            LOBYTE(v3) = *(_DWORD *)(W32GetUserSessionState(v25) + 37532) == 0;
            SetPointerMetaVisibility((unsigned int)v3);
            break;
        }
        v15 = W32GetUserSessionState(v14);
        v16 = 1LL;
LABEL_19:
        InputTraceLogging::Cursor::SetCursorSuppression(v11, v16, *(_DWORD *)(v15 + 37532));
        goto LABEL_10;
      }
      v4 = (unsigned int)(*(_DWORD *)(UserSessionState + 37532) - 5);
      if ( *(_DWORD *)(UserSessionState + 37532) != 5 )
      {
        v4 = (unsigned int)(*(_DWORD *)(UserSessionState + 37532) - 6);
        if ( *(_DWORD *)(UserSessionState + 37532) != 6 && *(_DWORD *)(UserSessionState + 37532) != 8 )
        {
          goto LABEL_10;
        }
        goto LABEL_11;
      }
    }
    if ( !a1 )
    {
      goto LABEL_10;
    }
    v17 = PsGetCurrentProcessWin32Process(v5);
    v19 = v17;
    if ( v17 )
    {
      v18 = -(__int64)(*(_QWORD *)v17 != 0LL);
      v19 = v18 & v17;
    }
    *(_QWORD *)(v19 + 808) &= ~0x80000uLL;
    v11 = *(_DWORD *)(W32GetUserSessionState(v18) + 37532);
    v21 = W32GetUserSessionState(v20);
    switch ( *(_DWORD *)(v21 + 37532) )
    {
      case 1:
      case 2:
      case 3:
      case 4:
        *(_DWORD *)(W32GetUserSessionState(v22) + 37532) = 2;
        break;
      case 5:
      case 6:
      case 8:
        *(_DWORD *)(W32GetUserSessionState(v22) + 37532) = 6;
        DeferCursorSuppressionOperation(v30);
        break;
      case 9:
        v26 = ReadCursorSuppressionConfig();
        *(_DWORD *)(W32GetUserSessionState(v27) + 37532) = v26;
        LOBYTE(v3) = *(_DWORD *)(W32GetUserSessionState(v28) + 37532) == 0;
        SetPointerMetaVisibility((unsigned int)v3);
        break;
    }
    v15 = W32GetUserSessionState(v22);
    v16 = 2LL;
    goto LABEL_19;
  }
  UserSetLastError(87);
LABEL_3:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
