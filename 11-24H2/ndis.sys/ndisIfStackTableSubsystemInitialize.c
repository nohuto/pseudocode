/*
 * XREFs of ?ndisIfStackTableSubsystemInitialize@@YAXXZ
 * Callers:
 *     ?ndisIfInitializePhase1@@YAJXZ
 * Callees:
 *     <none>
 */

void ndisIfStackTableSubsystemInitialize(void)
{
  KeInitializeSpinLock(&qword_140121AA0);
  qword_140121A98 = (__int64)&P;
  P = &P;
}
