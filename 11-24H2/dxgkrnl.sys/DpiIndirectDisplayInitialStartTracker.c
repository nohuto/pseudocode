/*
 * XREFs of DpiIndirectDisplayInitialStartTracker
 * Callers:
 *     DpiInitializeGlobalState
 * Callees:
 *     <none>
 */

void DpiIndirectDisplayInitialStartTracker()
{
  dword_14016C568 = 0;
  KeInitializeEvent(&stru_14016C570, NotificationEvent, 1u);
  qword_14016C538 = 0LL;
  dword_14016C540 = 0;
  dword_14016C530 = 1;
  KeInitializeEvent(&stru_14016C548, SynchronizationEvent, 0);
}
