/*
 * XREFs of _anonymous_namespace_::xxxSwitchCursors
 * Callers:
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 *     _anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 */

void __fastcall anonymous_namespace_::xxxSwitchCursors(__int64 a1, int a2)
{
  int v3; // edi
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  int CursorSuppressionConfig; // ebx
  __int64 v17; // rcx
  __int64 v18; // rcx

  v3 = a1;
  v4 = 0;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 37504) + 88LL) = a1;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v5) + 37504) + 92LL) = v3 == 0;
  if ( v3 )
  {
    EtwTraceContactVisualizationInfo(1LL);
    v6 = *(unsigned int *)UPDWORDPointer(8222LL);
    if ( a2 )
    {
      if ( (v6 & 0x20) == 0 || (v6 = *(_QWORD *)(W32GetUserSessionState(v6) + 37504), *(_DWORD *)(v6 + 96)) )
      {
        v7 = *(_DWORD *)(W32GetUserSessionState(v6) + 37532);
        UserSessionState = W32GetUserSessionState(v8);
        if ( *(_DWORD *)(UserSessionState + 37532) != 1
          && *(_DWORD *)(UserSessionState + 37532) != 2
          && *(_DWORD *)(UserSessionState + 37532) != 3
          && *(_DWORD *)(UserSessionState + 37532) != 4 )
        {
          if ( *(_DWORD *)(UserSessionState + 37532) != 5
            && *(_DWORD *)(UserSessionState + 37532) != 6
            && *(_DWORD *)(UserSessionState + 37532) != 8 )
          {
            if ( *(_DWORD *)(UserSessionState + 37532) == 9 )
            {
              CursorSuppressionConfig = ReadCursorSuppressionConfig();
              *(_DWORD *)(W32GetUserSessionState(v17) + 37532) = CursorSuppressionConfig;
              LOBYTE(v4) = *(_DWORD *)(W32GetUserSessionState(v18) + 37532) == 0;
              SetPointerMetaVisibility(v4);
            }
            goto LABEL_9;
          }
          SetPointerMetaVisibility(0LL);
        }
        *(_DWORD *)(W32GetUserSessionState(v10) + 37532) = 3;
LABEL_9:
        v11 = W32GetUserSessionState(v10);
        InputTraceLogging::Cursor::SetCursorSuppression(v7, 3LL, *(_DWORD *)(v11 + 37532));
        return;
      }
    }
    v12 = W32GetUserSessionState(v6);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v12 + 37496), 1u);
    anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors(v13);
  }
  else
  {
    EtwTraceContactVisualizationInfo(2LL);
    v15 = W32GetUserSessionState(v14);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v15 + 37496), 1u);
  }
}
