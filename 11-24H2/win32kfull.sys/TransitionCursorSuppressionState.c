/*
 * XREFs of TransitionCursorSuppressionState
 * Callers:
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 *     _anonymous_namespace_::RenderCursor
 *     RawInputThread
 *     xxxRemoteReconnect
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 *     DeferCursorSuppressionOperation
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 *     zzzEnableDwmPointerSupport
 */

void __fastcall TransitionCursorSuppressionState(__int64 a1, int a2)
{
  unsigned int v3; // edi
  unsigned int v4; // ebp
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int CursorSuppressionConfig; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax

  v3 = a1;
  v4 = *(_DWORD *)(W32GetUserSessionState(a1) + 37532);
  UserSessionState = W32GetUserSessionState(v5);
  switch ( *(_DWORD *)(UserSessionState + 37532) )
  {
    case 1:
    case 2:
    case 3:
    case 4:
      switch ( v3 )
      {
        case 1u:
          goto LABEL_31;
        case 2u:
          goto LABEL_24;
        case 3u:
          goto LABEL_7;
      }
      if ( v3 != 8 )
      {
        break;
      }
      if ( a2 )
      {
        *(_DWORD *)(W32GetUserSessionState(v7) + 37532) = 4;
        goto LABEL_26;
      }
      zzzEnableDwmPointerSupport(1LL, 1);
      v14 = W32GetUserSessionState(v13);
      CursorApiRouter::HidePointer(*(CursorApiRouter **)(v14 + 37496), 0);
      goto LABEL_18;
    case 5:
    case 6:
    case 8:
      if ( v3 != 8 )
      {
        if ( v3 == 2 )
        {
          if ( a2 )
          {
            *(_DWORD *)(W32GetUserSessionState(0LL) + 37532) = 6;
LABEL_26:
            DeferCursorSuppressionOperation(v15);
            break;
          }
          zzzEnableDwmPointerSupport(0LL, 1);
          v17 = W32GetUserSessionState(v16);
          CursorApiRouter::HidePointer(*(CursorApiRouter **)(v17 + 37496), 1u);
LABEL_24:
          *(_DWORD *)(W32GetUserSessionState(v7) + 37532) = 2;
          break;
        }
        if ( v3 == 1 )
        {
          if ( a2 )
          {
            *(_DWORD *)(W32GetUserSessionState(0LL) + 37532) = 5;
            goto LABEL_26;
          }
          SetPointerMetaVisibility(0LL);
LABEL_31:
          *(_DWORD *)(W32GetUserSessionState(v7) + 37532) = 1;
          break;
        }
        if ( v3 != 3 )
        {
          break;
        }
        if ( a2 )
        {
          *(_DWORD *)(W32GetUserSessionState(0LL) + 37532) = 7;
          goto LABEL_26;
        }
        SetPointerMetaVisibility(0LL);
LABEL_7:
        *(_DWORD *)(W32GetUserSessionState(v7) + 37532) = 3;
        break;
      }
LABEL_18:
      *(_DWORD *)(W32GetUserSessionState(v7) + 37532) = 8;
      break;
    case 9:
      CursorSuppressionConfig = ReadCursorSuppressionConfig();
      *(_DWORD *)(W32GetUserSessionState(v10) + 37532) = CursorSuppressionConfig;
      v12 = W32GetUserSessionState(v11);
      SetPointerMetaVisibility(*(_DWORD *)(v12 + 37532) == 0);
      break;
  }
  v8 = W32GetUserSessionState(v7);
  InputTraceLogging::Cursor::SetCursorSuppression(v4, v3, *(_DWORD *)(v8 + 37532));
}
