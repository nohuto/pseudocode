/*
 * XREFs of CitDisplayPowerChange
 * Callers:
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpAllowForegroundProcess@@YAHPEBU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 */

void __fastcall CitDisplayPowerChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  int v7; // edx
  ULONG64 v8; // rdi
  int v9; // eax
  struct _CIT_IMPACT_CONTEXT *v10; // rcx
  struct tagPROCESSINFO *v11; // r8
  __int64 v12; // r8

  if ( CitIsEnabled(a1, a2, a3) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20088) + 32LL);
    v7 = *(_DWORD *)(a1 + 72);
    if ( (*(_DWORD *)(v6 + 200) == 0) == (v7 == 0) )
    {
      *(_DWORD *)(v6 + 200) = v7;
    }
    else
    {
      v8 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( !*(_DWORD *)(a1 + 72) )
      {
        CitpSetForegroundProcess((struct _CIT_IMPACT_CONTEXT *)v6, (unsigned int)v8, 0LL, 0LL);
        CitpContextFlush((struct _CIT_IMPACT_CONTEXT *)v6, (unsigned int)v8, v12);
      }
      *(_DWORD *)(v6 + 200) = *(_DWORD *)(a1 + 72);
      if ( *(_DWORD *)(a1 + 72) )
      {
        LOBYTE(v9) = CitpAllowForegroundProcess((const struct _CIT_IMPACT_CONTEXT *)v6);
        if ( v9 )
        {
          v11 = *(struct tagPROCESSINFO **)(v6 + 128);
          if ( v11 )
          {
            CitpSetForegroundProcess(v10, (unsigned int)v8, v11, 0LL);
          }
        }
      }
    }
  }
}
