/*
 * XREFs of ?ResetCursorPointerInternal@@YAXXZ
 * Callers:
 *     UserResetPointer
 *     xxxSwitchDesktop
 * Callees:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 */

void ResetCursorPointerInternal(void)
{
  __int64 v0; // rcx

  SetPointerInternal(0LL, 6LL);
  LOBYTE(v0) = 1;
  SetPointerInternal(v0, 6LL);
}
