/*
 * XREFs of IsNsobjPciBus
 * Callers:
 *     ACPIBusIrpStartDeviceWorker
 *     ACPIInitStopDevice
 *     EnableDisableRegions
 *     IsPciBus
 *     IsPciBusExtension
 * Callees:
 *     AMLIGetNSObjectContext
 *     IsPciBusAsync
 */

char __fastcall IsNsobjPciBus(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  _BYTE Event[32]; // [rsp+30h] [rbp-28h] BYREF
  char v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  memset(Event, 0, sizeof(Event));
  if ( !a1 )
  {
    return 0;
  }
  v2 = AMLIGetNSObjectContext(a1);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 8);
    if ( (v3 & 0x2000000) != 0 )
    {
      return 1;
    }
    if ( (v3 & 0x100000000LL) != 0 )
    {
      return 0;
    }
  }
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = -1073741275;
  v6 = 0;
  if ( (unsigned int)IsPciBusAsync(a1, (__int64)&AmlisuppCompletePassive, (__int64)Event, &v6) == 259
    && (KeWaitForSingleObject(Event, Executive, 0, 0, 0LL), *(int *)&Event[24] < 0) )
  {
    return 0;
  }
  else
  {
    return v6;
  }
}
