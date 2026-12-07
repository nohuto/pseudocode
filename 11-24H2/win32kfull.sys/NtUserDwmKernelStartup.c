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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  NTSTATUS started; // eax

  EnterCrit(0LL, 0LL);
  v6 = 0LL;
  if ( !(unsigned int)IsCurrentProcessDwm(v1, v0, v2, v3) )
  {
    v7 = 5;
LABEL_10:
    UserSetLastError(v7);
    goto LABEL_11;
  }
  v9 = *((_QWORD *)PtiCurrent(v5, v4) + 62);
  if ( !v9 || (v10 = *(_QWORD *)(v9 + 8)) == 0 )
  {
    v7 = 87;
    goto LABEL_10;
  }
  v11 = *(unsigned int *)(*(_QWORD *)v10 + 64LL);
  if ( (v11 & 1) != 0 || (started = zzzDwmStartRedirection(), started >= 0) )
  {
    v6 = 1LL;
  }
  else
  {
    UserSetLastStatus(started, 1);
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v11, v8);
  return v6;
}
