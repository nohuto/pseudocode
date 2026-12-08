/*
 * XREFs of KiAllocateForceParkingData
 * Callers:
 *     KeStartAllProcessors
 *     KiCompleteBootProcessorContextInitialization
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool3
 *     KiInitializeTimer2
 */

__int64 __fastcall KiAllocateForceParkingData(struct _KPRCB *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 result; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  ExtendedParameters = 0LL;
  *(_BYTE *)&ExtendedParameters.0 = 3;
  *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
  ExtendedParameters.PreferredNode = a1->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000;
  v2 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x158uLL, 'PFiK', &ExtendedParameters, 1u);
  v3 = v2;
  if ( !v2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v2 = 275;
  v2[3] = KiForceParkDutyCycleDpcCallback;
  v2[4] = a1;
  v2[7] = 0LL;
  v2[2] = 0LL;
  if ( !v2[7] )
  {
    *((_WORD *)v2 + 1) = a1->Number + 2048;
  }
  v2[42] = 0LL;
  *((_WORD *)v2 + 33) = 0;
  KiInitializeTimer2((unsigned __int64)(v2 + 8), (__int64)KiStartForceParkSingleDutyCycleTimerCallback, (__int64)a1, 0);
  *((_WORD *)v3 + 101) = 0;
  KiInitializeTimer2((unsigned __int64)(v3 + 25), (__int64)KiStopForceParkSingleDutyCycleTimerCallback, (__int64)a1, 0);
  result = 0LL;
  a1->ForceParkDutyCycleData = (_KFORCE_PARK_DUTY_CYCLE_DATA *)v3;
  return result;
}
