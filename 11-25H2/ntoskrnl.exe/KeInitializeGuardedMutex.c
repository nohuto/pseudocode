/*
 * XREFs of KeInitializeGuardedMutex
 * Callers:
 *     CmpInitializeDelayedCloseTable
 *     CmpInitSIDToHiveMapping
 *     EtwpInitializeProviderTraits
 *     PfTInitialize
 *     PiDqObjectManagerInit
 *     PiUEventInitClientRegistrationContext
 *     PiUEventNotifyUserMode
 * Callees:
 *     <none>
 */

void __stdcall KeInitializeGuardedMutex(PKGUARDED_MUTEX Mutex)
{
  Mutex->Count = 1;
  Mutex->Owner = 0LL;
  Mutex->Contention = 0;
  Mutex->Event.Header.SignalState = 0;
  LOWORD(Mutex->Event.Header.Lock) = 1;
  Mutex->Event.Header.Size = 6;
  Mutex->Event.Header.WaitListHead.Blink = &Mutex->Event.Header.WaitListHead;
  Mutex->Event.Header.WaitListHead.Flink = &Mutex->Event.Header.WaitListHead;
}
