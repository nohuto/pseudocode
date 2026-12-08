/*
 * XREFs of KeRelaxTimingConstraints
 * Callers:
 *     KdEnableDebugger
 *     KeInitSystem
 *     KiDeferDpcWatchdogViolation
 * Callees:
 *     KiResetGlobalDpcWatchdogProfiler
 */

bool __fastcall KeRelaxTimingConstraints(int a1)
{
  bool v1; // r9
  __int64 v2; // r8
  struct _KPRCB **v3; // r10
  struct _KPRCB *v4; // rcx
  __int64 v5; // r10
  __int64 v6; // r11

  v1 = KeEnableWatchdogTimeout == 0;
  if ( a1 )
  {
    LOBYTE(v2) = 0;
  }
  else
  {
    LOBYTE(v2) = 1;
    if ( !KeEnableWatchdogTimeout && (_DWORD)KeNumberProcessors_0 )
    {
      v3 = (struct _KPRCB **)&KiProcessorBlock;
      do
      {
        v4 = *v3;
        v4->DpcWatchdogCount = 0;
        v4->DpcTimeCount = 0;
        KiResetGlobalDpcWatchdogProfiler(v4);
        v3 = (struct _KPRCB **)(v5 + 8);
      }
      while ( v6 != v2 );
    }
  }
  KeEnableWatchdogTimeout = v2;
  return v1;
}
