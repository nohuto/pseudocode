/*
 * XREFs of SetProcessTimerDelay
 * Callers:
 *     <none>
 * Callees:
 *     ?SignalRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall SetProcessTimerDelay(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // ebx
  __int64 **v7; // rcx
  int v8; // ebx
  int v9; // eax
  __int64 *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // bl
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 ***v16; // rdi
  __int64 *v17; // rax

  v4 = a2;
  if ( (unsigned int)a2 > 0x1B7740 )
  {
    return 3221225712LL;
  }
  if ( a3 > 0x927C0 )
  {
    return 3221225713LL;
  }
  v7 = *(__int64 ***)(W32GetUserGdiSessionState(a1, a2) + 40);
  if ( *(__int64 ***)a1 == v7 )
  {
    return 3221225659LL;
  }
  v8 = v4 - *(_DWORD *)(a1 + 1028);
  v9 = *(_DWORD *)(a1 + 1036);
  *(_DWORD *)(a1 + 1032) = a3;
  *(_DWORD *)(a1 + 1036) = v8;
  if ( v9 )
  {
    if ( v8 )
    {
      goto LABEL_11;
    }
    v16 = (__int64 ***)(a1 + 1048);
    v7 = *v16;
    if ( (*v16)[1] == (__int64 *)v16 )
    {
      v17 = (__int64 *)v16[1];
      if ( (__int64 ***)*v17 == v16 )
      {
        *v17 = (__int64)v7;
        v7[1] = v17;
        goto LABEL_11;
      }
    }
    goto LABEL_19;
  }
  if ( v8 )
  {
    v10 = (__int64 *)(a1 + 1048);
    v11 = W32GetUserSessionState(v7) + 45072;
    v7 = *(__int64 ***)(v11 + 8);
    if ( *v7 == (__int64 *)v11 )
    {
      *v10 = v11;
      v10[1] = (__int64)v7;
      *v7 = v10;
      *(_QWORD *)(v11 + 8) = v10;
      goto LABEL_11;
    }
LABEL_19:
    __fastfail(3u);
  }
LABEL_11:
  if ( !*(_BYTE *)(W32GetUserSessionState(v7) + 50232) )
  {
    v13 = CRitTimerScanWakeSystem::SignalRitTimerScanWakeEvent(v12);
    *(_BYTE *)(W32GetUserSessionState(v14) + 19856) = v13;
    if ( *(_BYTE *)(W32GetUserSessionState(v15) + 19856) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2070);
    }
  }
  return 0LL;
}
