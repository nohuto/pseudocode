/*
 * XREFs of SetPointer
 * Callers:
 *     ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 *     ChangeComposableCursor
 *     RemoteShadowStart
 *     SetMouseTrails
 *     xxxRemoteReconnect
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 */

char __fastcall SetPointer(__int64 a1)
{
  LOBYTE(a1) = (_DWORD)a1 != 0;
  return SetPointerInternal(a1, 6);
}
