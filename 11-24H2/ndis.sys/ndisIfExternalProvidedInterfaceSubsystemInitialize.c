/*
 * XREFs of ?ndisIfExternalProvidedInterfaceSubsystemInitialize@@YAXXZ
 * Callers:
 *     ?ndisIfInitializePhase1@@YAJXZ
 * Callees:
 *     <none>
 */

void ndisIfExternalProvidedInterfaceSubsystemInitialize(void)
{
  KeInitializeSpinLock(&qword_140121B00);
  qword_140121AF8 = (__int64)&qword_140121AF0;
  qword_140121AF0 = (__int64)&qword_140121AF0;
}
