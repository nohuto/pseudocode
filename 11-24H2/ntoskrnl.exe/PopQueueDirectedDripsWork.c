/*
 * XREFs of PopQueueDirectedDripsWork
 * Callers:
 *     PopDirectedDripsClearDisengageReason
 *     PopDirectedDripsIdleResiliencyCallback
 *     PopDirectedDripsNotify
 *     PopDirectedDripsSetDisengageReason
 *     PopInitializeDirectedDrips
 * Callees:
 *     KeSetEvent
 */

int __fastcall PopQueueDirectedDripsWork(__int64 a1, unsigned __int64 a2)
{
  signed __int64 v2; // rax

  _m_prefetchw(&qword_140F0EEE8);
  v2 = _InterlockedOr64(&qword_140F0EEE8, a2);
  if ( !v2 )
  {
    LODWORD(v2) = KeSetEvent(&stru_140F0EEF8, 0, 0);
  }
  return v2;
}
