/*
 * XREFs of FreezeThawProcessTimers
 * Callers:
 *     <none>
 * Callees:
 *     ?SignalRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall FreezeThawProcessTimers(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rcx
  char v4; // r9
  int v5; // eax
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  char v9; // bl
  __int64 v10; // rcx
  __int64 v11; // rcx

  v2 = (_QWORD *)(a1 + 1104);
  v3 = *(_QWORD **)(a1 + 1104);
  v4 = 0;
  if ( v3 == v2 )
  {
    return;
  }
  do
  {
    v5 = *((_DWORD *)v3 - 10);
    if ( a2 )
    {
      if ( (v5 & 0x400) != 0 )
      {
        goto LABEL_13;
      }
      if ( (v5 & 0x800) == 0 )
      {
        v6 = v5 | 0xC00;
LABEL_11:
        v4 = 1;
        goto LABEL_12;
      }
      v6 = v5 & 0xFFFFF3FF | 0x400;
    }
    else
    {
      if ( (v5 & 0x400) == 0 )
      {
        goto LABEL_13;
      }
      if ( (v5 & 0x800) == 0 )
      {
        v6 = v5 & 0xFFFFF3FF | 0x800;
        goto LABEL_11;
      }
      v6 = v5 & 0xFFFFF3FF;
    }
LABEL_12:
    *((_DWORD *)v3 - 10) = v6;
LABEL_13:
    v3 = (_QWORD *)*v3;
  }
  while ( v3 != v2 );
  if ( v4 && !*(_BYTE *)(W32GetUserSessionState(v3) + 19856) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v7) + 50232) )
    {
      *(_BYTE *)(W32GetUserSessionState(v8) + 19857) = 1;
    }
    else
    {
      v9 = CRitTimerScanWakeSystem::SignalRitTimerScanWakeEvent(v8);
      *(_BYTE *)(W32GetUserSessionState(v10) + 19856) = v9;
      if ( *(_BYTE *)(W32GetUserSessionState(v11) + 19856) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1988);
      }
    }
  }
}
