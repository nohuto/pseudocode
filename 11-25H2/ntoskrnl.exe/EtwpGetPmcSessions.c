/*
 * XREFs of EtwpGetPmcSessions
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckLoggerControlAccess
 *     EtwpGetCurrentSiloMaxLoggers
 *     EtwpReleaseLoggerContext
 *     KeLeaveCriticalRegion
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpGetPmcSessions(__int64 a1, unsigned int *a2)
{
  int v3; // r13d
  unsigned int CurrentSiloMaxLoggers; // ebx
  __int64 v5; // r14
  unsigned int v6; // ebp
  unsigned int v7; // esi
  unsigned __int16 v8; // r15
  struct _ETW_SILODRIVERSTATE *v9; // r9
  unsigned int v10; // ecx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v12; // rax
  unsigned int *v13; // rdi
  __int64 result; // rax
  unsigned int v16; // [rsp+68h] [rbp+10h]
  struct _ETW_SILODRIVERSTATE *v17; // [rsp+70h] [rbp+18h]

  v3 = 0;
  CurrentSiloMaxLoggers = EtwpGetCurrentSiloMaxLoggers();
  v16 = CurrentSiloMaxLoggers;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = (struct _ETW_SILODRIVERSTATE *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  v17 = v9;
  if ( CurrentSiloMaxLoggers )
  {
    v10 = 0;
    while ( 1 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v12 = EtwpAcquireLoggerContextByLoggerId(v9, v10, 1);
      v13 = v12;
      if ( !v12 )
      {
        goto LABEL_15;
      }
      if ( (int)EtwpCheckLoggerControlAccess(1u, (__int64)v12) >= 0 )
      {
        break;
      }
      KeLeaveCriticalRegion();
      EtwpReleaseLoggerContext(v13, 1);
LABEL_16:
      v9 = v17;
      v10 = ++v8;
      if ( v8 >= CurrentSiloMaxLoggers )
      {
        goto LABEL_17;
      }
    }
    if ( *((_QWORD *)v13 + 133) )
    {
      if ( v5 )
      {
        if ( v7 > *a2 )
        {
          v6 = -1073741789;
        }
        else
        {
          *(_DWORD *)v5 = v3;
        }
      }
      v5 = a1 + v7;
      v3 = 4 * (*(_DWORD *)(*((_QWORD *)v13 + 133) + 8LL) + *(_DWORD *)(*((_QWORD *)v13 + 133) + 20LL)) + 16;
      v7 += v3;
      if ( v7 > *a2 )
      {
        v6 = -1073741789;
      }
      else
      {
        *(_DWORD *)v5 = 0;
        *(_WORD *)(v5 + 4) = v8;
        *(_DWORD *)(v5 + 8) = *(_DWORD *)(*((_QWORD *)v13 + 133) + 20LL);
        *(_DWORD *)(v5 + 12) = *(_DWORD *)(*((_QWORD *)v13 + 133) + 8LL);
        memmove(
          (void *)(v5 + 16),
          **((const void ***)v13 + 133),
          4LL * *(unsigned int *)(*((_QWORD *)v13 + 133) + 20LL));
        memmove(
          (void *)(v5 + 16 + 4LL * *(unsigned int *)(*((_QWORD *)v13 + 133) + 20LL)),
          (const void *)(*((_QWORD *)v13 + 133) + 12LL),
          2LL * *(unsigned int *)(*((_QWORD *)v13 + 133) + 8LL));
        CurrentSiloMaxLoggers = v16;
      }
    }
    EtwpReleaseLoggerContext(v13, 1);
LABEL_15:
    KeLeaveCriticalRegion();
    goto LABEL_16;
  }
LABEL_17:
  result = v6;
  *a2 = v7;
  return result;
}
