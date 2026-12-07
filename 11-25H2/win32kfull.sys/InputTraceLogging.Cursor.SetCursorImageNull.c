/*
 * XREFs of ?SetCursorImageNull@Cursor@InputTraceLogging@@SAXW4CursorImageReason@12@@Z
 * Callers:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 * Callees:
 *     ?SetCursorImage@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@0IW4CursorImageReason@12@KK@Z
 *     __security_check_cookie
 *     memset_0
 */

int __fastcall InputTraceLogging::Cursor::SetCursorImageNull(int a1)
{
  _BYTE v3[160]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(v3, 0, 0x98uLL);
  return InputTraceLogging::Cursor::SetCursorImage((__int64)v3, 0LL, 0, a1, 0, 0);
}
