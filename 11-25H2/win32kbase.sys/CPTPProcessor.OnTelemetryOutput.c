/*
 * XREFs of ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callers:
 *     ?OnTelemetryOutput@PTPEngineTraceProducer@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     ?HandlePTPTelemetry@Usage@PTPTelemetry@@SAXXZ
 *     ?IncrementTotalTime@Usage@PTPTelemetry@@SAXW4tagPTP_TELEM_TOTALTIME@@_K@Z
 *     ?OnEndSession@Usage@PTPTelemetry@@SAX_J@Z
 *     ?OnNewContact@Usage@PTPTelemetry@@SAX_J@Z
 *     ?OnNewSession@Usage@PTPTelemetry@@SAX_J@Z
 *     ?SetLastAction@Usage@PTPTelemetry@@SAXW4tagPTP_ACTION@@@Z
 *     _guard_dispatch_icall
 *     EtwTraceTouchPadAAP
 *     EtwTraceTouchPadCurtainState
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CPTPProcessor::OnTelemetryOutput(
        CPTPProcessor *this,
        const struct PTPTelemetryOutput *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rcx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // esi
  __int64 v14; // rbx
  __int64 v15; // rdi
  unsigned int v16; // ebp
  int (*v17)(void); // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  void (__fastcall *v22)(_QWORD, __int64, __int64, _QWORD); // rax
  __int64 v23; // rbx
  int v24; // edi
  __int64 UserSessionState; // rax

  if ( *(_DWORD *)a2 == 1 )
  {
    v4 = *((_DWORD *)a2 + 1);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        EtwTraceTouchPadCurtainState(*((unsigned int *)a2 + 2), (__int64)a2, a3);
      }
    }
    else
    {
      EtwTraceTouchPadAAP(
        *((unsigned int *)a2 + 2),
        *((unsigned int *)a2 + 3),
        *((unsigned int *)a2 + 4),
        *((_DWORD *)a2 + 5),
        *((_DWORD *)a2 + 6));
    }
  }
  else if ( *(_DWORD *)a2 == 2 )
  {
    v5 = *((_DWORD *)a2 + 1);
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = (unsigned int)(v6 - 1);
        if ( (_DWORD)v7 )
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
                v11 = (unsigned int)(v10 - 1);
                if ( (_DWORD)v11 )
                {
                  v12 = (unsigned int)(v11 - 1);
                  if ( (_DWORD)v12 )
                  {
                    if ( (_DWORD)v12 == 4 )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM(
                        "IXPTelAssert",
                        196610,
                        *((unsigned __int16 *)a2 + 4) | 0x3410000);
                    }
                  }
                  else
                  {
                    v13 = *((_DWORD *)a2 + 7);
                    v14 = *(_QWORD *)((char *)a2 + 20);
                    v15 = *(_QWORD *)((char *)a2 + 12);
                    v16 = *((_DWORD *)a2 + 2);
                    v17 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, a2, a3, a4) + 48) + 7200LL);
                    if ( v17 )
                    {
                      if ( v17() >= 0 )
                      {
                        v22 = *(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v19, v18, v20, v21)
                                                                                                  + 48)
                                                                                      + 7208LL);
                        if ( v22 )
                        {
                          v22(v16, v15, v14, v13);
                        }
                      }
                    }
                  }
                }
                else
                {
                  v23 = *(_QWORD *)((char *)a2 + 12);
                  v24 = *((_DWORD *)a2 + 2);
                  UserSessionState = W32GetUserSessionState(v11, a2);
                  if ( v24 )
                  {
                    if ( v24 == 1 )
                    {
                      *(_QWORD *)(UserSessionState + 13240) = v23;
                    }
                  }
                  else
                  {
                    *(_QWORD *)(UserSessionState + 13232) = v23;
                  }
                }
              }
              else
              {
                PTPTelemetry::Usage::IncrementTotalTime(*((unsigned int *)a2 + 2), *(_QWORD *)((char *)a2 + 12));
              }
            }
            else
            {
              PTPTelemetry::Usage::SetLastAction(*((unsigned int *)a2 + 2), (__int64)a2);
            }
          }
          else
          {
            PTPTelemetry::Usage::OnNewContact(*((_QWORD *)a2 + 1), (__int64)a2);
          }
        }
        else
        {
          PTPTelemetry::Usage::HandlePTPTelemetry(v7, (__int64)a2);
        }
      }
      else
      {
        PTPTelemetry::Usage::OnEndSession(*((_QWORD *)a2 + 1), (__int64)a2);
      }
    }
    else
    {
      PTPTelemetry::Usage::OnNewSession(*(LARGE_INTEGER *)((char *)a2 + 8), (__int64)a2);
    }
  }
}
