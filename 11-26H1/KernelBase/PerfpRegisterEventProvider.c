/*
 * XREFs of PerfpRegisterEventProvider @ 0x180091C00
 * Callers:
 *     PerfDecrementULongLongCounterValue @ 0x180091040 (PerfDecrementULongLongCounterValue.c)
 *     PerfStartProviderEx @ 0x1800912C0 (PerfStartProviderEx.c)
 *     PerfSetCounterSetInfo @ 0x1800915A0 (PerfSetCounterSetInfo.c)
 *     PerfIncrementULongLongCounterValue @ 0x180091650 (PerfIncrementULongLongCounterValue.c)
 *     PerfDeleteInstance @ 0x180091720 (PerfDeleteInstance.c)
 *     PerfCreateInstance @ 0x180091850 (PerfCreateInstance.c)
 *     PerfSetCounterRefValue @ 0x180091920 (PerfSetCounterRefValue.c)
 *     PerfSetULongCounterValue @ 0x180091A00 (PerfSetULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x180091B00 (PerfDecrementULongCounterValue.c)
 *     PerfStopProvider @ 0x180094EB0 (PerfStopProvider.c)
 *     PerfQueryInstance @ 0x18015F390 (PerfQueryInstance.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x180090E04 (McGenEventRegister_EtwEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_1803B0688);
    if ( !PerfEventProviderRegistered )
    {
      if ( McGenEventRegister_EtwEventRegister(v1, v0, PCW_EVENT_PROVIDER_Context, PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context[0] = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_1803B0688);
  }
}
