/*
 * XREFs of Fl68Start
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

int Fl68Start()
{
  int result; // eax
  int started; // ebx

  result = FlpInitializeProviderState((__int64)&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_140229D90 = (__int64)&Fl68pProviderState;
    started = FlpStartFlsProvider(byte_140227F98);
    if ( started >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      result = NmrRegisterProvider(&stru_140227F08, &stru_140227F08, &qword_140227F50);
      if ( result < 0 )
      {
        return result;
      }
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig((__int64)&Fl68pProviderState);
      started = NmrRegisterProvider(&stru_140227D08, &stru_140227D08, &qword_140227D50);
      if ( started < 0 )
      {
        NmrDeregisterProvider(qword_140227F50);
        NmrWaitForProviderDeregisterComplete(qword_140227F50);
        FlpDereferenceDriver();
        qword_140227F50 = 0LL;
        FlpStopFlsProvider((__int64)byte_140227F98);
        FlpWaitFlsProvider((__int64)byte_140227F98);
        qword_140227FE0 = 0LL;
        FlpDereferenceDriver();
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 1uLL;
        return 0;
      }
    }
    return started;
  }
  return result;
}
