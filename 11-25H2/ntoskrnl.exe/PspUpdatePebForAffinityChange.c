/*
 * XREFs of PspUpdatePebForAffinityChange
 * Callers:
 *     NtSetInformationProcess
 *     PspAllocateProcess
 *     PspApplyJobLimitsToProcess
 *     PspSetupUserProcessAddressSpace
 *     PspUpdateSingleProcessAffinity
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PspWritePebAffinityInfoAttached
 */

void __fastcall PspUpdatePebForAffinityChange(__int64 a1, __int64 a2)
{
  int v2; // ebx
  _OWORD v4[3]; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  memset(v4, 0, sizeof(v4));
  if ( *(_QWORD *)(a2 + 736) )
  {
    if ( *(_QWORD *)(a2 + 464) && a2 != *(_QWORD *)(a1 + 544) )
    {
      if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 488)) )
      {
        return;
      }
      v2 = 1;
    }
    KiStackAttachProcess((_KPROCESS *)a2, 0, (__int64)v4);
    PspWritePebAffinityInfoAttached(a2);
    KiUnstackDetachProcess((__int64)v4, 0);
    if ( v2 )
    {
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 488));
    }
  }
}
