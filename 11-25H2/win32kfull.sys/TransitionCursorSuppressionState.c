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

void __fastcall TransitionCursorSuppressionState(__int64 a1, __int64 a2)
{
  int v2; // esi
  unsigned int v3; // edi
  unsigned int v4; // ebp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  int CursorSuppressionConfig; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax

  v2 = a2;
  v3 = a1;
  v4 = *(_DWORD *)(W32GetUserSessionState(a1, a2) + 37532);
  UserSessionState = W32GetUserSessionState(v6, v5);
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
      if ( v2 )
      {
        *(_DWORD *)(W32GetUserSessionState(v9, v8) + 37532) = 4;
        goto LABEL_26;
      }
      zzzEnableDwmPointerSupport(1LL, 1LL);
      v19 = W32GetUserSessionState(v18, v17);
      CursorApiRouter::HidePointer(*(CursorApiRouter **)(v19 + 37496), 0);
      goto LABEL_18;
    case 5:
    case 6:
    case 8:
      if ( v3 != 8 )
      {
        if ( v3 == 2 )
        {
          if ( v2 )
          {
            *(_DWORD *)(W32GetUserSessionState(0LL, v8) + 37532) = 6;
LABEL_26:
            DeferCursorSuppressionOperation(v21, v20);
            break;
          }
          zzzEnableDwmPointerSupport(0LL, 1LL);
          v24 = W32GetUserSessionState(v23, v22);
          CursorApiRouter::HidePointer(*(CursorApiRouter **)(v24 + 37496), 1u);
LABEL_24:
          *(_DWORD *)(W32GetUserSessionState(v9, v8) + 37532) = 2;
          break;
        }
        if ( v3 == 1 )
        {
          if ( v2 )
          {
            *(_DWORD *)(W32GetUserSessionState(0LL, v8) + 37532) = 5;
            goto LABEL_26;
          }
          SetPointerMetaVisibility(0LL);
LABEL_31:
          *(_DWORD *)(W32GetUserSessionState(v9, v8) + 37532) = 1;
          break;
        }
        if ( v3 != 3 )
        {
          break;
        }
        if ( v2 )
        {
          *(_DWORD *)(W32GetUserSessionState(0LL, v8) + 37532) = 7;
          goto LABEL_26;
        }
        SetPointerMetaVisibility(0LL);
LABEL_7:
        *(_DWORD *)(W32GetUserSessionState(v9, v8) + 37532) = 3;
        break;
      }
LABEL_18:
      *(_DWORD *)(W32GetUserSessionState(v9, v8) + 37532) = 8;
      break;
    case 9:
      CursorSuppressionConfig = ReadCursorSuppressionConfig();
      *(_DWORD *)(W32GetUserSessionState(v13, v12) + 37532) = CursorSuppressionConfig;
      v16 = W32GetUserSessionState(v15, v14);
      SetPointerMetaVisibility(*(_DWORD *)(v16 + 37532) == 0);
      break;
  }
  v10 = W32GetUserSessionState(v9, v8);
  InputTraceLogging::Cursor::SetCursorSuppression(v4, v3, *(_DWORD *)(v10 + 37532));
}
