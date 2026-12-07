/*
 * XREFs of Fl6lStart
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_140228E68);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_140228CB8, &stru_140228CB8, &qword_140228D00);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
