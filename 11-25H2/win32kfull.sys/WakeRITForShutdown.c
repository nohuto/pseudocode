/*
 * XREFs of WakeRITForShutdown
 * Callers:
 *     NtUserWakeRITForShutdown
 * Callees:
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     WakeRIT
 */

__int64 __fastcall WakeRITForShutdown(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx

  v2 = *(_QWORD *)(W32GetUserGdiSessionState(a1, a2) + 40);
  if ( PsGetCurrentProcess(v4, v3, v5, v6) != v2 || !*(_QWORD *)(W32GetUserSessionState(v8, v7) + 19872) )
  {
    return 3221225473LL;
  }
  HYDRA_HINT(0x2000000LL, v9);
  WakeRIT(2LL, v10);
  ShutdownImWorker();
  return 0LL;
}
