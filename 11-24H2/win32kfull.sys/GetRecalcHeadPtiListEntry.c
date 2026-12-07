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

struct _LIST_ENTRY *__fastcall GetRecalcHeadPtiListEntry(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  if ( IsPackedQueueRecalc(a1) )
  {
    return (struct _LIST_ENTRY *)(W32GetUserSessionState(v2) + 17936);
  }
  else
  {
    return (struct _LIST_ENTRY *)(*((_QWORD *)PtiCurrent(v2, v1) + 62) + 176LL);
  }
}
