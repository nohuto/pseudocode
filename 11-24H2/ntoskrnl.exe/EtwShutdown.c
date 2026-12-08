/*
 * XREFs of EtwShutdown
 * Callers:
 *     PopGracefulShutdown
 *     PopIssueActionRequest
 *     PspDeleteExternalServerSiloState
 * Callees:
 *     __security_check_cookie
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpFlushCoverage
 *     EtwpReleaseLoggerContext
 *     EtwpStopTrace
 *     EtwpTraceSystemShutdown
 *     memset_0
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

void __fastcall EtwShutdown(char a1)
{
  __int64 v2; // rsi
  BOOLEAN IsCurrentThreadInServerSilo; // al
  BOOLEAN v4; // bp
  unsigned __int16 v5; // bx
  unsigned int *v6; // rax
  int v7; // [rsp+20h] [rbp-D8h] BYREF
  __int16 v8; // [rsp+28h] [rbp-D0h]
  __int128 v9; // [rsp+38h] [rbp-C0h]
  int v10; // [rsp+4Ch] [rbp-ACh]

  v2 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  IsCurrentThreadInServerSilo = PsIsCurrentThreadInServerSilo();
  v4 = IsCurrentThreadInServerSilo;
  if ( !a1 )
  {
    if ( !IsCurrentThreadInServerSilo )
    {
      EtwpTraceSystemShutdown();
    }
    *(_DWORD *)(v2 + 4340) = 1;
  }
  if ( !v4 )
  {
    EtwpFlushCoverage();
  }
  memset_0(&v7, 0, 0xB0uLL);
  v7 = 176;
  v5 = *(_WORD *)(v2 + 16);
  v10 = 0x20000;
  while ( (--v5 & 0x8000u) == 0 )
  {
    v6 = EtwpAcquireLoggerContextByLoggerId((struct _ETW_SILODRIVERSTATE *)v2, v5, 0);
    if ( v6 )
    {
      if ( v4 )
      {
        goto LABEL_12;
      }
      if ( a1 )
      {
        if ( (v6[3] & 0x400000) == 0 )
        {
          goto LABEL_15;
        }
LABEL_12:
        if ( v5 )
        {
          v8 = v5;
        }
        else
        {
          v8 = -1;
        }
        v9 = *(_OWORD *)(v6 + 69);
        EtwpReleaseLoggerContext(v6, 0);
        if ( !a1 )
        {
          ++EtwpStopTraceCount;
        }
        EtwpStopTrace((struct _ETW_SILODRIVERSTATE *)v2, &v7, 1);
      }
      else
      {
        if ( (v6[3] & 0x400) == 0 )
        {
          goto LABEL_12;
        }
LABEL_15:
        EtwpReleaseLoggerContext(v6, 0);
      }
    }
  }
  if ( !a1 )
  {
    EtwpStopTraceCount = 0;
  }
}
