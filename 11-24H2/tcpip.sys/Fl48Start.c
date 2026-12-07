/*
 * XREFs of Fl48Start
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 *     FlpInitializeProviderState
 *     FlpPCFCheckPersistentConfig
 *     FlpStartFlsProvider
 *     FlpStopFlsProvider
 *     FlpWaitFlsProvider
 */

__int64 Fl48Start()
{
  int started; // ebx

  started = FlpInitializeProviderState((__int64)&Fl48pProviderState);
  if ( started >= 0 )
  {
    qword_140229D88 = (__int64)&Fl48pProviderState;
    started = FlpStartFlsProvider(byte_1402282B8);
    if ( started >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      started = NmrRegisterProvider(&ProviderCharacteristics, &ProviderCharacteristics, &NmrProviderHandle);
      if ( started >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlpPCFCheckPersistentConfig((__int64)&Fl48pProviderState);
        started = NmrRegisterProvider(&stru_140228028, &stru_140228028, &qword_140228070);
        if ( started >= 0 )
        {
          _InterlockedIncrement(&FlpReferenceCount);
          FlStartedModules |= 0x10uLL;
          return 0;
        }
        NmrDeregisterProvider(NmrProviderHandle);
        NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
        FlpDereferenceDriver();
        NmrProviderHandle = 0LL;
      }
      FlpStopFlsProvider((__int64)byte_1402282B8);
      FlpWaitFlsProvider((__int64)byte_1402282B8);
      qword_140228300 = 0LL;
      FlpDereferenceDriver();
    }
  }
  return (unsigned int)started;
}
