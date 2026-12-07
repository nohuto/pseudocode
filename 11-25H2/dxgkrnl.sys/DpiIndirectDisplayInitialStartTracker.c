/*
 * XREFs of DpiIndirectDisplayInitialStartTracker
 * Callers:
 *     DpiInitializeGlobalState
 * Callees:
 *     <none>
 */

void DpiIndirectDisplayInitialStartTracker()
{
  dword_14016D4E8 = 0;
  KeInitializeEvent(&stru_14016D4F0, NotificationEvent, 1u);
  qword_14016D4B8 = 0LL;
  dword_14016D4C0 = 0;
  dword_14016D4B0 = 1;
  KeInitializeEvent(&stru_14016D4C8, SynchronizationEvent, 0);
}
