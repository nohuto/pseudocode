/*
 * XREFs of NtUserGetThreadState
 * Callers:
 *     <none>
 * Callees:
 *     _GetQueueStatus
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

ULONG_PTR NtUserGetThreadState(ULONG UserThreadState)
{
  ULONG_PTR TID; // rdi
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  ULONG v7; // ebx
  ULONG v8; // ebx
  ULONG v9; // ebx
  ULONG v10; // ebx
  ULONG v11; // ebx
  ULONG v12; // ebx
  ULONG v14; // ebx
  ULONG v15; // ebx
  ULONG v16; // ebx
  ULONG v17; // ebx
  ULONG v18; // ebx
  ULONG v19; // ebx
  ULONG_PTR *v20; // rax
  HANDLE v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx

  if ( UserThreadState != 14 )
  {
    TID = 0LL;
    v3 = EnterSharedCrit(0LL, 1LL);
    v6 = (_QWORD *)v3;
    if ( (int)UserThreadState <= 8 )
    {
      if ( UserThreadState == 8 )
      {
        v5 = *(_QWORD *)(v3 + 560);
        if ( v5 )
        {
          if ( *(_QWORD *)(v5 + 32) )
          {
            v4 = 1LL;
          }
          else
          {
            v4 = 4LL;
            if ( (*(_DWORD *)(v5 + 84) & 0x300) == 0 )
            {
              v4 = 2LL;
            }
          }
          TID = v4 | 8;
          if ( (*(_DWORD *)(v5 + 84) & 1) == 0 )
          {
            TID = v4;
          }
        }
        goto LABEL_13;
      }
      if ( UserThreadState )
      {
        v7 = UserThreadState - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              v10 = v9 - 1;
              if ( v10 )
              {
                v11 = v10 - 1;
                if ( v11 )
                {
                  v12 = v11 - 1;
                  if ( v12 )
                  {
                    if ( v12 == 1 )
                    {
                      TID = *(_QWORD *)(*(_QWORD *)(v3 + 472) + 512LL);
                    }
                  }
                  else
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 8795);
                    v4 = 4LL;
                    TID = *(int *)(v6[61] + 4LL);
                  }
                }
                else
                {
                  LOBYTE(TID) = (GetQueueStatus(7295LL, v4) & 5) != 0;
                }
                goto LABEL_13;
              }
              v20 = *(ULONG_PTR **)(v3 + 840);
            }
            else
            {
              v20 = *(ULONG_PTR **)(v3 + 832);
            }
            if ( v20 )
            {
              TID = *v20;
            }
            goto LABEL_13;
          }
          v5 = *(_QWORD *)(*(_QWORD *)(v3 + 472) + 128LL);
        }
        else
        {
          v5 = *(_QWORD *)(*(_QWORD *)(v3 + 472) + 144LL);
        }
      }
      else
      {
        v5 = *(_QWORD *)(*(_QWORD *)(v3 + 472) + 136LL);
      }
      if ( v5 )
      {
        TID = *(_QWORD *)v5;
      }
      goto LABEL_13;
    }
    v14 = UserThreadState - 9;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        v5 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20064);
        LOBYTE(TID) = v6[59] == v5;
        goto LABEL_13;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        TID = *(unsigned int *)(*(_QWORD *)(v3 + 464) + 764LL);
        goto LABEL_13;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        TID = *(_QWORD *)(v3 + 848);
        goto LABEL_13;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        v21 = *(HANDLE *)(W32GetUserSessionState(v5, v4) + 51056);
        if ( PsGetCurrentProcessId() == v21 || (v5 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 50488), v6[62] == v5) )
        {
          TID = 1LL;
        }
        goto LABEL_13;
      }
      v19 = v18 - 2;
      if ( v19 )
      {
        if ( v19 == 1 )
        {
          v22 = *(_QWORD *)(v3 + 560);
          if ( v22 )
          {
            v23 = *(_QWORD *)(v22 + 32);
            if ( v23 )
            {
              TID = (unsigned int)tagTHREADINFO::GetTID(v23);
              goto LABEL_13;
            }
            v24 = 50;
          }
          else
          {
            v24 = 5023;
          }
          UserSetLastError(v24);
        }
      }
      else
      {
        TID = (*(_DWORD *)(v3 + 1376) >> 29) & 1;
      }
    }
    else
    {
      TID = *(int *)(v3 + 616);
    }
LABEL_13:
    UserSessionSwitchLeaveCrit(v5, v4);
    return TID;
  }
  return 1LL;
}
