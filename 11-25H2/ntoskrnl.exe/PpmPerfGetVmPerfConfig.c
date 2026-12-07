/*
 * XREFs of PpmPerfGetVmPerfConfig
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

__int64 __fastcall PpmPerfGetVmPerfConfig(int a1, _QWORD *a2, int a3)
{
  unsigned int v5; // ebx
  _PROC_PERF_DOMAIN *Domain; // r11
  unsigned int MaxPercent; // esi
  unsigned int MinThrottlePercent; // ebp
  int v9; // edi
  unsigned int MinPerfPercent; // eax
  unsigned int MinPolicyPercent; // r10d
  unsigned int v12; // eax
  unsigned int MaxPolicyPercent; // ecx
  unsigned int MaxEquivalentFrequencyPercent; // r9d
  unsigned int v15; // eax
  unsigned int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, (__int64)a2, a3);
  v5 = 0;
  if ( !PpmPerfVmPerfSelectionSupported )
  {
    v5 = -1073741637;
    goto LABEL_62;
  }
  if ( !a1 )
  {
    *a2 = 0LL;
    goto LABEL_62;
  }
  Domain = KeGetCurrentPrcb()->PowerState.CheckContext.Domain;
  MaxPercent = Domain->MaxPercent;
  MinThrottlePercent = Domain->MinThrottlePercent;
  v9 = Domain->QosPolicies[0].ProvideGuidance == 0 ? 4 : 0;
  if ( Domain->QosPolicies[0].AllowThrottling )
  {
    v9 |= 1u;
    MinPerfPercent = Domain->MinThrottlePercent;
  }
  else
  {
    MinPerfPercent = Domain->MinPerfPercent;
  }
  MinPolicyPercent = Domain->QosPolicies[0].MinPolicyPercent;
  if ( MinPerfPercent > MinPolicyPercent )
  {
    MinPolicyPercent = MinPerfPercent;
  }
  if ( Domain->QosPolicies[0].PerfBoostMode )
  {
    v12 = Domain->MaxPercent;
  }
  else
  {
    v9 |= 8u;
    v12 = 100;
  }
  MaxPolicyPercent = Domain->QosPolicies[0].MaxPolicyPercent;
  if ( MaxPolicyPercent < 0x64 && v12 >= MaxPolicyPercent )
  {
    v12 = Domain->QosPolicies[0].MaxPolicyPercent;
  }
  MaxEquivalentFrequencyPercent = Domain->QosPolicies[0].MaxEquivalentFrequencyPercent;
  if ( v12 < MaxEquivalentFrequencyPercent )
  {
    MaxEquivalentFrequencyPercent = v12;
  }
  v16 = ((Domain->NominalFrequency >> 1) + 100 * a1) / Domain->NominalFrequency;
  v15 = v16;
  v17 = v16;
  if ( MaxEquivalentFrequencyPercent < v16 )
  {
    v16 = MaxEquivalentFrequencyPercent;
  }
  if ( MinPolicyPercent < v15 )
  {
    v15 = MinPolicyPercent;
  }
  if ( v15 <= MinThrottlePercent )
  {
    v18 = MinThrottlePercent;
    if ( MinPolicyPercent < (unsigned int)v17 )
    {
      goto LABEL_32;
    }
  }
  else
  {
    if ( MinPolicyPercent < (unsigned int)v17 )
    {
      v18 = MinPolicyPercent;
LABEL_32:
      v19 = MinPolicyPercent;
      goto LABEL_27;
    }
    v18 = (unsigned int)v17;
  }
  v19 = v17;
LABEL_27:
  if ( v19 <= v16 )
  {
    v20 = v16;
  }
  else
  {
    v20 = v17;
    if ( MinPolicyPercent < (unsigned int)v17 )
    {
      v20 = MinPolicyPercent;
    }
  }
  if ( v20 >= MaxPercent )
  {
    v22 = Domain->MaxPercent;
  }
  else
  {
    v21 = v17;
    if ( MinPolicyPercent < (unsigned int)v17 )
    {
      v21 = MinPolicyPercent;
    }
    if ( v21 <= v16 )
    {
      v22 = v16;
    }
    else
    {
      v22 = v17;
      if ( MinPolicyPercent < (unsigned int)v17 )
      {
        v22 = MinPolicyPercent;
      }
    }
  }
  if ( v22 <= MinThrottlePercent )
  {
    v17 = MinThrottlePercent;
  }
  else
  {
    v23 = v17;
    if ( MinPolicyPercent < (unsigned int)v17 )
    {
      v23 = MinPolicyPercent;
    }
    if ( v23 <= v16 )
    {
      v24 = v16;
    }
    else
    {
      v24 = v17;
      if ( MinPolicyPercent < (unsigned int)v17 )
      {
        v24 = MinPolicyPercent;
      }
    }
    if ( v24 >= MaxPercent )
    {
      v17 = MaxPercent;
    }
    else
    {
      v25 = v17;
      if ( MinPolicyPercent < (unsigned int)v17 )
      {
        v25 = MinPolicyPercent;
      }
      if ( v25 <= v16 )
      {
        v17 = v16;
      }
      else if ( MinPolicyPercent < (unsigned int)v17 )
      {
        v17 = MinPolicyPercent;
      }
    }
  }
  guard_dispatch_icall_no_overrides(
    Domain->Processors->PerfContext,
    v17,
    v18,
    (unsigned int)v17,
    Domain->QosPolicies[0].EnergyPerfPreference,
    Domain->QosPolicies[0].AutonomousActivityWindow,
    Domain->QosPolicies[0].ResourcePriority,
    v9,
    0LL,
    a2,
    0LL);
LABEL_62:
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v5;
}
