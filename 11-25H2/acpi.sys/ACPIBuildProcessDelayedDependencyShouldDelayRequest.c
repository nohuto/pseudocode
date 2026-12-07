/*
 * XREFs of ACPIBuildProcessDelayedDependencyShouldDelayRequest
 * Callers:
 *     ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck
 *     ACPIBuildProcessDelayedDependencyPhase0
 * Callees:
 *     AreDependenciesSatisfied
 */

char __fastcall ACPIBuildProcessDelayedDependencyShouldDelayRequest(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // bl
  __int64 v4; // rdx
  unsigned int i; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx

  if ( (*(_DWORD *)(a1 + 20) & 0x20) == 0 )
  {
    return 0;
  }
  v1 = *(_QWORD *)(a1 + 40);
  v2 = 1;
  if ( (*(_QWORD *)(v1 + 8) & 0xA00000000000LL) == 0 )
  {
    v4 = *(_QWORD *)(v1 + 648);
    v2 = 0;
    if ( !v4 || AreDependenciesSatisfied(*(__int64 **)(v1 + 760), v4) )
    {
      for ( i = 0; i <= 5; ++i )
      {
        if ( i > 4 )
        {
          v6 = *(_QWORD *)(v1 + 448);
        }
        else
        {
          v6 = *(_QWORD *)(v1 + 8LL * i + 408);
        }
        if ( v6 )
        {
          v7 = *(_QWORD *)(v6 + 8);
          v8 = *(_QWORD *)(v7 + 96);
          if ( v8 )
          {
            if ( !AreDependenciesSatisfied(*(__int64 **)(v7 + 32), v8) )
            {
              return 1;
            }
          }
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
