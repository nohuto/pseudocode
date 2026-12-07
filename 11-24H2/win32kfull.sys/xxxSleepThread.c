/*
 * XREFs of xxxSleepThread
 * Callers:
 *     NtUserWaitAvailableMessageEx
 *     xxxDCETrackCaptionButton
 *     xxxDragObject
 *     xxxInterSendMsgEx
 *     xxxIsDragging
 *     xxxTrackCaptionButton
 * Callees:
 *     xxxSleepThread2
 */

__int64 __fastcall xxxSleepThread(__int64 a1, __int64 a2, int a3, int a4)
{
  return xxxSleepThread2(a1, a2, a3, a4, 0LL);
}
