/*
 * XREFs of VidSchiWaitFlushCompletion
 * Callers:
 *     VidSchFlushAdapter
 *     VidSchFlushContext
 *     VidSchFlushDevice
 *     VidSchFlushHwQueue
 *     VidSchiFlushPendingFlips
 *     VidSchiFlushPendingHWSubmittedFlips
 * Callees:
 *     VidSchiInterlockedRemoveEntryList
 *     VidSchRegisterCompletionEvent
 *     VidSchWaitForCompletionEvent
 */

_BOOL8 __fastcall VidSchiWaitFlushCompletion(__int64 a1, __int64 a2, unsigned int a3)
{
  VidSchRegisterCompletionEvent(a1, a2);
  if ( **(_DWORD **)(a2 + 40) )
  {
    VidSchWaitForCompletionEvent(a1, a2, a3);
  }
  return VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(a1 + 2000), (_QWORD *)a2, 0LL);
}
