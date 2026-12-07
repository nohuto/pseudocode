/*
 * XREFs of PoGetPerfStateAndParkingInfo
 * Callers:
 *     ExpQueryProcessorInformationCounters
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     KeGetProcessorIndexFromNumber
 *     KeQueryActiveProcessorCountEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     PopExecuteOnTargetProcessors
 *     PpmGetThroughputInfoCallback
 */

void __fastcall PoGetPerfStateAndParkingInfo(
        PPROCESSOR_NUMBER ProcNumber,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  ULONG ProcessorIndexFromNumber; // edi
  struct _KPRCB *v9; // rdi
  _PROC_PERF_DOMAIN *Domain; // r8
  int *v11; // r9
  _PROC_PERF_CONSTRAINT *Constraint; // r10
  unsigned int *v13; // rcx
  unsigned int v14; // r11d
  unsigned int SelectedPercent; // esi
  unsigned int MHz; // ebp
  unsigned int LimitReasons; // eax
  _PROC_PERF_DOMAIN *v18; // rdx
  _PROC_PERF_CONSTRAINT *v19; // rax
  unsigned int LatestFrequencyPercent; // ecx
  unsigned int GuaranteedPercent; // eax
  unsigned int NominalFrequency; // esi
  unsigned int MaxPolicyPercent; // ecx
  unsigned __int8 CurrentIrql; // bl
  int ThroughputInfoCallback; // edi
  unsigned int v26; // ecx
  unsigned int v27; // r9d
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v32[33]; // [rsp+28h] [rbp-160h] BYREF

  memset_0(v32, 0, 0x100uLL);
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(ProcNumber);
  if ( ProcessorIndexFromNumber >= KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    v9 = 0LL;
  }
  else
  {
    _mm_lfence();
    v9 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + ProcessorIndexFromNumber);
  }
  Domain = v9->PowerState.CheckContext.Domain;
  v11 = (int *)(a2 + 24);
  Constraint = v9->PowerState.CheckContext.Constraint;
  v13 = (unsigned int *)(a2 + 4);
  v14 = 100;
  if ( Domain && Constraint )
  {
    SelectedPercent = Constraint->Selection.SelectedPercent;
    if ( SelectedPercent >= Domain->GuaranteedPercent )
    {
      SelectedPercent = Domain->GuaranteedPercent;
    }
    if ( a2 != -4 )
    {
      *v13 = Constraint->Selection.SelectedFrequency;
    }
    MHz = Domain->GuaranteedPercent * Domain->NominalFrequency / 0x64;
    if ( a2 )
    {
      *(_DWORD *)a2 = (SelectedPercent < Domain->MinPerfPercent) + 1;
    }
    if ( a2 != -24 )
    {
      LimitReasons = Constraint->LimitReasons;
      *v11 = LimitReasons;
      if ( Constraint->ThermalCap < 0x64 )
      {
        *v11 = LimitReasons | 4;
      }
    }
  }
  else
  {
    if ( a2 != -4 )
    {
      *v13 = v9->MHz;
    }
    MHz = v9->MHz;
    if ( a2 )
    {
      *(_DWORD *)a2 = 0;
    }
    if ( a2 != -24 )
    {
      *v11 = 0;
    }
  }
  if ( a2 != -8 )
  {
    v18 = v9->PowerState.CheckContext.Domain;
    v19 = v9->PowerState.CheckContext.Constraint;
    if ( v18 && v19 )
    {
      if ( v19->Selection.Autonomous )
      {
        LatestFrequencyPercent = v19->LatestFrequencyPercent;
      }
      else
      {
        LatestFrequencyPercent = v19->Selection.SelectedPercent;
      }
      GuaranteedPercent = v18->GuaranteedPercent;
      if ( LatestFrequencyPercent < GuaranteedPercent )
      {
        GuaranteedPercent = LatestFrequencyPercent;
      }
    }
    else
    {
      GuaranteedPercent = 100;
    }
    *(_DWORD *)(a2 + 8) = GuaranteedPercent;
  }
  if ( Domain )
  {
    NominalFrequency = Domain->NominalFrequency;
    *(_DWORD *)(a2 + 12) = Domain->QosPolicies[0].MinPolicyPercent;
    MaxPolicyPercent = Domain->QosPolicies[0].MaxPolicyPercent;
    if ( MaxPolicyPercent >= Domain->QosPolicies[0].MaxEquivalentFrequencyPercent )
    {
      MaxPolicyPercent = Domain->QosPolicies[0].MaxEquivalentFrequencyPercent;
    }
    *(_DWORD *)(a2 + 16) = MaxPolicyPercent;
    if ( Domain->MaxPercent != Domain->MinThrottlePercent )
    {
      *(_BYTE *)(a2 + 28) = 1;
    }
    if ( MaxPolicyPercent < 0x64 )
    {
      *(_DWORD *)(a2 + 24) |= 1u;
    }
    v14 = 100 * MHz / Domain->NominalFrequency;
  }
  else
  {
    NominalFrequency = v9->MHz;
  }
  *(_DWORD *)(a2 + 20) = v14;
  *(_BYTE *)(a2 + 29) = v9->PowerState.Parked;
  if ( a4 )
  {
    *a4 = v9->PowerState.SnapTimeLast;
  }
  if ( a3 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    ThroughputInfoCallback = PpmGetThroughputInfoCallback(v9, a3, NominalFrequency);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( ThroughputInfoCallback < 0 )
    {
      v31 = 2097153LL;
      memset_0(v32, 0, 0x100uLL);
      v26 = *((_DWORD *)KiGlobalState + KeGetProcessorIndexFromNumber(ProcNumber));
      v27 = v26 & 0x3F;
      v28 = v26 >> 6;
      if ( (_DWORD)v28 )
      {
        if ( WORD1(v31) <= (unsigned int)v28 )
        {
          goto LABEL_49;
        }
        LOWORD(v31) = v28 + 1;
      }
      v29 = (unsigned int)v28;
      v30 = v32[v28];
      _bittestandset64(&v30, v27);
      v32[v29] = v30;
LABEL_49:
      PopExecuteOnTargetProcessors((__int64)&v31, (__int64)PpmGetThroughputInfoCallback, a3, NominalFrequency);
    }
  }
}
