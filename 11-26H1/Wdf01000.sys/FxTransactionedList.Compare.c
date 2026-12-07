/*
 * XREFs of ?Compare@FxTransactionedList@@MEAAEPEAUFxTransactionedEntry@@PEAX@Z
 * Callers:
 *     ?ProcessEvent@FxSelfManagedIoMachine@@IEAAJW4FxSelfManagedIoEvents@@PEAW4FxCxCallbackProgress@@@Z
 *     ?ProcessEventInner@FxWakeInterruptMachine@@AEAAXPEAUFxPostProcessInfo@@@Z
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall FxTransactionedList::Compare(
        FxTransactionedList *this,
        FxTransactionedEntry *Entry,
        void *Data)
{
  return 1;
}
