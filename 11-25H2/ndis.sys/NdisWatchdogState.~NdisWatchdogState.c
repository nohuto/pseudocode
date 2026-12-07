/*
 * XREFs of ??1NdisWatchdogState@@QEAA@XZ
 * Callers:
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 * Callees:
 *     ?Disarm@NdisWatchdogState@@QEAAXXZ
 */

void __fastcall NdisWatchdogState::~NdisWatchdogState(_KEVENT *this)
{
  _LIST_ENTRY *p_WaitListHead; // rbx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rax

  NdisWatchdogState::Disarm(this);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&g_ndisWatchdogLock, 0);
  p_WaitListHead = &this[11].Header.WaitListHead;
  Flink = p_WaitListHead->Flink;
  if ( p_WaitListHead->Flink->Blink != p_WaitListHead || (Blink = p_WaitListHead->Blink, Blink->Flink != p_WaitListHead) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  ExReleasePushLockExclusiveEx((PULONG_PTR)&g_ndisWatchdogLock, 0);
  KeLeaveCriticalRegion();
}
