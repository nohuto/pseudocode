/*
 * XREFs of IsCurrentSessionHostServiceSession
 * Callers:
 *     ??0InkProcessor@@AEAA@XZ
 *     ??1InkProcessor@@AEAA@XZ
 *     ?CreatePointerDeviceProcessEvent@@YAHKHEPEAGPEAPEAX@Z
 *     ?Initialize@ForegroundLaunch@@YAJXZ
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     EditionInitializeWppLogging
 *     RawInputThread
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

_BOOL8 IsCurrentSessionHostServiceSession()
{
  int CurrentWin32kSessionId; // ebx
  ULONG CurrentServiceSessionId; // ecx
  _BOOL8 result; // rax

  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
  result = 0LL;
  if ( CurrentWin32kSessionId == CurrentServiceSessionId )
  {
    return CurrentServiceSessionId == 0;
  }
  return result;
}
