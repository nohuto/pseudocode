/*
 * XREFs of ?ndisIfStackTableSubsystemInitialize@@YAXXZ
 * Callers:
 *     ?ndisIfInitializePhase1@@YAJXZ
 * Callees:
 *     <none>
 */

void ndisIfStackTableSubsystemInitialize(void)
{
  KeInitializeSpinLock(&qword_140132C48);
  qword_140132C40 = (__int64)&P;
  P = &P;
}
