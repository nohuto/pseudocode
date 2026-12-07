/*
 * XREFs of MiUpdateAvailableEventsAtDpc
 * Callers:
 *     MiDecreaseAvailablePages
 *     MiIncreaseAvailablePages
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertPagesInList
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkPageFromListEx
 *     MiUnlinkStandbyPage
 *     MiUpdateAvailableEvents
 *     MiUpdatePageThresholdsDpc
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 */

void __fastcall MiUpdateAvailableEventsAtDpc(__int64 a1)
{
  LONG *v1; // rdi
  unsigned __int64 v3; // rsi
  _KEVENT *v4; // rcx
  _KEVENT *v5; // rcx

  v1 = (LONG *)(a1 + 16192);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 16192));
  v3 = *(_QWORD *)(a1 + 18688);
  v4 = *(_KEVENT **)(a1 + 280);
  if ( v3 <= *(_QWORD *)(a1 + 16640) )
  {
    KeSetEvent(v4, 0, 0);
  }
  else
  {
    KeResetEvent(v4);
  }
  v5 = *(_KEVENT **)(a1 + 288);
  if ( v3 <= *(_QWORD *)(a1 + 16648) )
  {
    KeResetEvent(v5);
  }
  else
  {
    KeSetEvent(v5, 0, 0);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v1);
}
