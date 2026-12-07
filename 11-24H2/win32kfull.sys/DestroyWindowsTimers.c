/*
 * XREFs of DestroyWindowsTimers
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxClientShutdown2@@YAJPEAUtagBWL@@I_K@Z
 * Callees:
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     FreeTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DestroyWindowsTimers(__int64 a1)
{
  struct tagTIMER **v2; // rdi
  struct tagTIMER *v3; // rbx
  struct tagTIMER *v4; // rsi

  v2 = (struct tagTIMER **)(W32GetUserSessionState(a1) + 45056);
  v3 = *v2;
  while ( v3 != (struct tagTIMER *)v2 )
  {
    v4 = (struct tagTIMER *)((char *)v3 - 72);
    v3 = *(struct tagTIMER **)v3;
    if ( (*((_DWORD *)v4 + 12) & 0x1000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1277);
    }
    else if ( *((_QWORD *)v4 + 13) == a1 )
    {
      if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
      {
        v3 = FreeTimer(v4);
      }
      else
      {
        FreeTimer(v4);
      }
    }
  }
}
