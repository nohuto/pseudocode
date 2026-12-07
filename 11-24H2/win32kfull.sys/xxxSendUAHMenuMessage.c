/*
 * XREFs of xxxSendUAHMenuMessage
 * Callers:
 *     xxxMenuDraw
 *     xxxMenuWindowProc
 *     xxxMNDrawFullNC
 *     xxxPaintMenuBar
 * Callees:
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendUAHMenuMessage(struct tagWND *a1, unsigned int a2)
{
  return xxxSendTransformableMessageTimeout(a1, a2, 0, 0, 0LL, 1, 1);
}
