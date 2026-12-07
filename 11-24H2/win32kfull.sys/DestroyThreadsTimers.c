/*
 * XREFs of DestroyThreadsTimers
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     FreeTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DestroyThreadsTimers(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD **v3; // rdi
  _QWORD *v4; // rbx
  struct tagTIMER *v5; // rcx
  struct tagTIMER **v6; // rdi
  struct tagTIMER *v7; // rbx
  struct tagTIMER *v8; // rax

  if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = (struct tagTIMER **)(W32GetUserSessionState(v2) + 45056);
    v7 = *v6;
    while ( v7 != (struct tagTIMER *)v6 )
    {
      v8 = (struct tagTIMER *)((char *)v7 - 72);
      v7 = *(struct tagTIMER **)v7;
      if ( (*((_DWORD *)v8 + 12) & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1224);
      }
      else if ( *((_QWORD *)v8 + 3) == a1 )
      {
        v7 = FreeTimer(v8);
      }
    }
  }
  else
  {
    v3 = (_QWORD **)(W32GetUserSessionState(v2) + 45056);
    v4 = *v3;
    while ( v4 != v3 )
    {
      v5 = (struct tagTIMER *)(v4 - 9);
      v4 = (_QWORD *)*v4;
      if ( *((_QWORD *)v5 + 3) == a1 )
      {
        FreeTimer(v5);
      }
    }
  }
}
