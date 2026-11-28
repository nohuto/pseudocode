/*
 * XREFs of Fl6lStart @ 0x1401A4170
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x140199C10 (FlpInitializeInterfaceSet.c)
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
