/*
 * XREFs of Fl4tStart @ 0x1401A3750
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x14013FED4 (FlpInitializeProviderState.c)
 */

int Fl4tStart()
{
  int result; // eax

  result = FlpInitializeProviderState((__int64)&Fl4tpProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_140228348, &stru_140228348, &qword_140228390);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlStartedModules |= 0x40uLL;
      return 0;
    }
  }
  return result;
}
