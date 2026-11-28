/*
 * XREFs of Fl4lStart @ 0x1401A4260
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x140199DC0 (FlpInitializeInterfaceSet.c)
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
