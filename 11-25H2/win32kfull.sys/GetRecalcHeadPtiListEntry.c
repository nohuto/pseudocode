/*
 * XREFs of ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 * Callers:
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 * Callees:
 *     ?IsPackedQueueRecalc@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

struct _LIST_ENTRY *__fastcall GetRecalcHeadPtiListEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( IsPackedQueueRecalc(a1, a2) )
  {
    return (struct _LIST_ENTRY *)(W32GetUserSessionState(v3, v2) + 17936);
  }
  else
  {
    return (struct _LIST_ENTRY *)(*((_QWORD *)PtiCurrent() + 62) + 176LL);
  }
}
