/*
 * XREFs of Fl4lStart
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_140228B38);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_140228988, &stru_140228988, &qword_1402289D0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
