/*
 * XREFs of FlRdmaStart
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 *     FlpInitializeProviderState
 *     FlRdmapReloadRegistryConfig
 */

int FlRdmaStart()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&FlRdmapProviderState);
  if ( result >= 0 )
  {
    FlRdmapFlConfiguredNdkpiVersion = FlRdmapFlSupportedNdkpiVersion;
    FlRdmapReloadRegistryConfig();
    result = NmrRegisterProvider(&stru_1402291E8, &stru_1402291E8, &qword_140229230);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_140228FE8, &stru_140228FE8, &qword_140229030);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x100uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(qword_140229230);
        NmrWaitForProviderDeregisterComplete(qword_140229230);
        FlpDereferenceDriver();
        qword_140229230 = 0LL;
        return v1;
      }
    }
  }
  return result;
}
