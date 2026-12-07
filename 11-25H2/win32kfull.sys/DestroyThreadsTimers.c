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
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD **v4; // rdi
  _QWORD *v5; // rbx
  struct _HEAD *v6; // rcx
  struct _HEAD **v7; // rdi
  struct _HEAD *v8; // rbx
  struct _HEAD *v9; // rax

  if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = (struct _HEAD **)(W32GetUserSessionState(v3, v2) + 45056);
    v8 = *v7;
    while ( v8 != (struct _HEAD *)v7 )
    {
      v9 = (struct _HEAD *)((char *)v8 - 72);
      v8 = *(struct _HEAD **)v8;
      if ( (*((_DWORD *)v9 + 12) & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1224);
      }
      else if ( *((_QWORD *)v9 + 3) == a1 )
      {
        v8 = FreeTimer(v9);
      }
    }
  }
  else
  {
    v4 = (_QWORD **)(W32GetUserSessionState(v3, v2) + 45056);
    v5 = *v4;
    while ( v5 != v4 )
    {
      v6 = (struct _HEAD *)(v5 - 9);
      v5 = (_QWORD *)*v5;
      if ( *((_QWORD *)v6 + 3) == a1 )
      {
        FreeTimer(v6);
      }
    }
  }
}
