/*
 * XREFs of PerfpRegisterEventProvider @ 0x180099E20
 * Callers:
 *     PerfIncrementULongLongCounterValue @ 0x180099870 (PerfIncrementULongLongCounterValue.c)
 *     PerfDeleteInstance @ 0x180099950 (PerfDeleteInstance.c)
 *     PerfCreateInstance @ 0x180099A70 (PerfCreateInstance.c)
 *     PerfSetCounterRefValue @ 0x180099B50 (PerfSetCounterRefValue.c)
 *     PerfSetULongCounterValue @ 0x180099C30 (PerfSetULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x180099D20 (PerfDecrementULongCounterValue.c)
 *     PerfSetCounterSetInfo @ 0x18009A790 (PerfSetCounterSetInfo.c)
 *     PerfStartProviderEx @ 0x18009AB10 (PerfStartProviderEx.c)
 *     PerfDecrementULongLongCounterValue @ 0x18009AEB0 (PerfDecrementULongLongCounterValue.c)
 *     PerfStopProvider @ 0x18009BCB0 (PerfStopProvider.c)
 *     PerfQueryInstance @ 0x18015A6E0 (PerfQueryInstance.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x18009B640 (McGenEventRegister_EtwEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_1803AF818);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister_EtwEventRegister(
                           v1,
                           v0,
                           &PCW_EVENT_PROVIDER_Context,
                           &PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_1803AF818);
  }
}
