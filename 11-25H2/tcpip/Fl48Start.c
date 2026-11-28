/*
 * XREFs of Fl48Start @ 0x1401316D0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x140140064 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x140199B74 (FlpDereferenceDriver.c)
 *     FlpPCFCheckPersistentConfig @ 0x140199C48 (FlpPCFCheckPersistentConfig.c)
 *     FlpStartFlsProvider @ 0x1401A272C (FlpStartFlsProvider.c)
 *     FlpStopFlsProvider @ 0x1401A2770 (FlpStopFlsProvider.c)
 *     FlpWaitFlsProvider @ 0x1401A2804 (FlpWaitFlsProvider.c)
 */

__int64 Fl48Start()
{
  NTSTATUS started; // ebx

  started = FlpInitializeProviderState(&Fl48pProviderState);
  if ( started >= 0 )
  {
    qword_140229D88 = (__int64)&Fl48pProviderState;
    started = FlpStartFlsProvider(&unk_1402282B8);
    if ( started >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      started = NmrRegisterProvider(&ProviderCharacteristics, &ProviderCharacteristics, &NmrProviderHandle);
      if ( started >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlpPCFCheckPersistentConfig(&Fl48pProviderState);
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
      FlpStopFlsProvider(&unk_1402282B8);
      FlpWaitFlsProvider(&unk_1402282B8);
      qword_140228300 = 0LL;
      FlpDereferenceDriver();
    }
  }
  return (unsigned int)started;
}
