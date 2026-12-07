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
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx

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
    if ( v4 && !AreDependenciesSatisfied(*(__int64 **)(v1 + 760), v4) )
    {
      return 1;
    }
    else
    {
      for ( i = 0; i <= 5; ++i )
      {
        if ( i > 4 )
        {
          v6 = 448LL;
        }
        else
        {
          v6 = 8LL * i + 408;
        }
        v7 = *(_QWORD *)(v6 + v1);
        if ( v7 )
        {
          v8 = *(_QWORD *)(v7 + 8);
          v9 = *(_QWORD *)(v8 + 96);
          if ( v9 )
          {
            if ( !AreDependenciesSatisfied(*(__int64 **)(v8 + 32), v9) )
            {
              return 1;
            }
          }
        }
      }
    }
  }
  return v2;
}
