/*
 * XREFs of _anonymous_namespace_::RenderCursor
 * Callers:
 *     ?OnPointerCursorOperation@@YAXXZ
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 *     _anonymous_namespace_::MoveCursor
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 *     TransitionCursorSuppressionState
 *     zzzEnableDwmPointerSupport
 */

__int64 __fastcall anonymous_namespace_::RenderCursor(unsigned int *a1)
{
  int v2; // edi
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebp
  __int64 v9; // rcx
  int v10; // edx
  __int64 v11; // rcx
  int v12; // edx
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int CursorSuppressionConfig; // ebx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  unsigned int v35; // edi
  __int64 v36; // rcx
  int v37; // edx
  __int64 v38; // rcx
  int v39; // edx
  int v40; // edx
  __int64 v41; // rax
  int v42; // edx
  int v43; // edx
  int v44; // edx
  int v45; // edx
  int v46; // ebx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax

  v2 = 0;
  if ( !*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 37504) + 80LL) )
  {
    EnterCrit(1LL, 0LL);
    if ( *(_DWORD *)(W32GetUserSessionState(v4) + 37532) != 3 )
    {
      v5 = *(_QWORD *)(W32GetUserSessionState(v5) + 37504);
      if ( *(_DWORD *)(v5 + 88) || (v5 = *(_QWORD *)(W32GetUserSessionState(v5) + 37504), !*(_DWORD *)(v5 + 92)) )
      {
        v2 = 1;
      }
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v5) + 37532) == 1 || *(_DWORD *)(W32GetUserSessionState(v7) + 37532) == 5 )
    {
      goto LABEL_13;
    }
    v8 = *(_DWORD *)(W32GetUserSessionState(v7) + 37532);
    v10 = *(_DWORD *)(W32GetUserSessionState(v9) + 37532) - 1;
    if ( v10 )
    {
      v12 = v10 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v16 = v13 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              v18 = v17 - 1;
              if ( v18 )
              {
                v19 = v18 - 2;
                if ( v19 )
                {
                  if ( v19 == 1 )
                  {
                    CursorSuppressionConfig = ReadCursorSuppressionConfig();
                    *(_DWORD *)(W32GetUserSessionState(v21) + 37532) = CursorSuppressionConfig;
                    UserSessionState = W32GetUserSessionState(v22);
                    SetPointerMetaVisibility(*(_DWORD *)(UserSessionState + 37532) == 0);
                  }
                  goto LABEL_12;
                }
              }
            }
            zzzEnableDwmPointerSupport(0LL, 1);
            v34 = W32GetUserSessionState(v33);
            CursorApiRouter::HidePointer(*(CursorApiRouter **)(v34 + 37496), 1u);
          }
        }
      }
    }
    *(_DWORD *)(W32GetUserSessionState(v11) + 37532) = 2;
LABEL_12:
    v14 = W32GetUserSessionState(v11);
    InputTraceLogging::Cursor::SetCursorSuppression(v8, 2LL, *(_DWORD *)(v14 + 37532));
LABEL_13:
    UserSessionSwitchLeaveCrit(v7, v6);
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v15) + 37504) + 80LL) = 1;
  }
  anonymous_namespace_::MoveCursor((struct tagPOINT *)(a1 + 1));
  if ( v2 )
  {
    EnterCrit(1LL, 0LL);
    if ( *(_DWORD *)(W32GetUserSessionState(v28) + 37532) != 1 && *(_DWORD *)(W32GetUserSessionState(v29) + 37532) != 5 )
    {
      TransitionCursorSuppressionState(8LL, 0);
    }
    v30 = W32GetUserSessionState(v29);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v30 + 37496), 0);
    UserSessionSwitchLeaveCrit(v32, v31);
  }
  result = *a1;
  if ( (result & 2) == 0 )
  {
    EnterCrit(1LL, 0LL);
    v25 = *(_QWORD *)(W32GetUserSessionState(v24) + 37504);
    if ( !*(_DWORD *)(v25 + 88) )
    {
      v25 = *(_QWORD *)(W32GetUserSessionState(v25) + 37504);
      if ( !*(_DWORD *)(v25 + 92) )
      {
        goto LABEL_25;
      }
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v25) + 37532) == 1 || *(_DWORD *)(W32GetUserSessionState(v25) + 37532) == 5 )
    {
      goto LABEL_25;
    }
    v35 = *(_DWORD *)(W32GetUserSessionState(v25) + 37532);
    v37 = *(_DWORD *)(W32GetUserSessionState(v36) + 37532) - 1;
    if ( v37 )
    {
      v39 = v37 - 1;
      if ( v39 )
      {
        v40 = v39 - 1;
        if ( v40 )
        {
          v42 = v40 - 1;
          if ( v42 )
          {
            v43 = v42 - 1;
            if ( v43 )
            {
              v44 = v43 - 1;
              if ( v44 )
              {
                v45 = v44 - 2;
                if ( v45 )
                {
                  if ( v45 == 1 )
                  {
                    v46 = ReadCursorSuppressionConfig();
                    *(_DWORD *)(W32GetUserSessionState(v47) + 37532) = v46;
                    v49 = W32GetUserSessionState(v48);
                    SetPointerMetaVisibility(*(_DWORD *)(v49 + 37532) == 0);
                  }
                  goto LABEL_37;
                }
              }
            }
            zzzEnableDwmPointerSupport(0LL, 1);
            v51 = W32GetUserSessionState(v50);
            CursorApiRouter::HidePointer(*(CursorApiRouter **)(v51 + 37496), 1u);
          }
        }
      }
    }
    *(_DWORD *)(W32GetUserSessionState(v38) + 37532) = 2;
LABEL_37:
    v41 = W32GetUserSessionState(v38);
    InputTraceLogging::Cursor::SetCursorSuppression(v35, 2LL, *(_DWORD *)(v41 + 37532));
LABEL_25:
    UserSessionSwitchLeaveCrit(v25, v26);
    result = W32GetUserSessionState(v27);
    *(_DWORD *)(*(_QWORD *)(result + 37504) + 80LL) = 0;
  }
  return result;
}
