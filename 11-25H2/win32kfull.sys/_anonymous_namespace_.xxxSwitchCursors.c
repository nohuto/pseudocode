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

void __fastcall anonymous_namespace_::xxxSwitchCursors(__int64 a1, __int64 a2)
{
  int v2; // ebp
  int v3; // edi
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  int CursorSuppressionConfig; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx

  v2 = a2;
  v3 = a1;
  v4 = 0;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 37504) + 88LL) = a1;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 37504) + 92LL) = v3 == 0;
  if ( v3 )
  {
    EtwTraceContactVisualizationInfo(1LL);
    v8 = *(unsigned int *)UPDWORDPointer(8222LL);
    if ( v2 )
    {
      if ( (v8 & 0x20) == 0 || (v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 37504), *(_DWORD *)(v8 + 96)) )
      {
        v9 = *(_DWORD *)(W32GetUserSessionState(v8, v7) + 37532);
        UserSessionState = W32GetUserSessionState(v11, v10);
        v14 = (unsigned int)(*(_DWORD *)(UserSessionState + 37532) - 1);
        if ( *(_DWORD *)(UserSessionState + 37532) != 1 )
        {
          v14 = (unsigned int)(*(_DWORD *)(UserSessionState + 37532) - 2);
          if ( *(_DWORD *)(UserSessionState + 37532) != 2 )
          {
            v14 = (unsigned int)(*(_DWORD *)(UserSessionState + 37532) - 3);
            if ( *(_DWORD *)(UserSessionState + 37532) != 3 )
            {
              v14 = (unsigned int)(*(_DWORD *)(UserSessionState + 37532) - 4);
              if ( *(_DWORD *)(UserSessionState + 37532) != 4 )
              {
                if ( *(_DWORD *)(UserSessionState + 37532) != 5 && *(_DWORD *)(UserSessionState + 37532) != 6 )
                {
                  v15 = (unsigned int)(*(_DWORD *)(UserSessionState + 37532) - 8);
                  if ( *(_DWORD *)(UserSessionState + 37532) != 8 )
                  {
                    if ( *(_DWORD *)(UserSessionState + 37532) == 9 )
                    {
                      CursorSuppressionConfig = ReadCursorSuppressionConfig();
                      *(_DWORD *)(W32GetUserSessionState(v25, v24) + 37532) = CursorSuppressionConfig;
                      LOBYTE(v4) = *(_DWORD *)(W32GetUserSessionState(v27, v26) + 37532) == 0;
                      SetPointerMetaVisibility(v4);
                    }
                    goto LABEL_9;
                  }
                }
                SetPointerMetaVisibility(0LL);
              }
            }
          }
        }
        *(_DWORD *)(W32GetUserSessionState(v13, v14) + 37532) = 3;
LABEL_9:
        v16 = W32GetUserSessionState(v13, v15);
        InputTraceLogging::Cursor::SetCursorSuppression(v9, 3LL, *(_DWORD *)(v16 + 37532));
        return;
      }
    }
    v17 = W32GetUserSessionState(v8, v7);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v17 + 37496), 1u);
    anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors(v19, v18);
  }
  else
  {
    EtwTraceContactVisualizationInfo(2LL);
    v22 = W32GetUserSessionState(v21, v20);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v22 + 37496), 1u);
  }
}
