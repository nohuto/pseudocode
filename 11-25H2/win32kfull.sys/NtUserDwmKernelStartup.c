/*
 * XREFs of NtUserDwmKernelStartup
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     UserSetLastError
 *     UserSetLastStatus
 */

__int64 NtUserDwmKernelStartup()
{
  __int64 v0; // rbx
  int v1; // ecx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  NTSTATUS started; // eax

  EnterCrit(0LL, 0LL);
  v0 = 0LL;
  if ( !(unsigned int)IsCurrentProcessDwm() )
  {
    v1 = 5;
LABEL_10:
    UserSetLastError(v1);
    goto LABEL_11;
  }
  v3 = *((_QWORD *)PtiCurrent() + 62);
  if ( !v3 || (v4 = *(_QWORD *)(v3 + 8)) == 0 )
  {
    v1 = 87;
    goto LABEL_10;
  }
  v5 = *(unsigned int *)(*(_QWORD *)v4 + 64LL);
  if ( (v5 & 1) != 0 || (started = zzzDwmStartRedirection(), started >= 0) )
  {
    v0 = 1LL;
  }
  else
  {
    UserSetLastStatus(started, 1);
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v5, v2);
  return v0;
}
