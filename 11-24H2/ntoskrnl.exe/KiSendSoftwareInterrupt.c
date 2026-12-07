/*
 * XREFs of KiSendSoftwareInterrupt
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     KeUpdateThreadTag
 *     KiRequestTimer2Expiration
 *     KiSynchronizeIdleIsolationDomainExit
 *     KiSynchronizeUserIsolationDomainExit
 * Callees:
 *     HalpInterruptSendIpi
 */

__int64 __fastcall KiSendSoftwareInterrupt(int a1, char a2)
{
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v4; // edx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+2Ch] [rbp-1Ch]

  CurrentPrcb = KeGetCurrentPrcb();
  v4 = 31;
  v7 = a1;
  v6 = 6LL;
  ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
  v8 = 0LL;
  if ( a2 != 1 )
  {
    v4 = 47;
  }
  return HalpInterruptSendIpi((int *)&v6, v4);
}
