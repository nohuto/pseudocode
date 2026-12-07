/*
 * XREFs of ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 * Callers:
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     _anonymous_namespace_::MoveCursor
 *     ApplyGatheredDeviceInfoSummaryInformation
 *     HideMouseTrails
 * Callees:
 *     ?MovePointerAsync@Api@Cursor@InputTraceLogging@@SAXHHK@Z
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 */

void __fastcall CursorApiRouter::MovePointerAsync(
        CursorApiRouter *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  InputTraceLogging::Cursor::Api::MovePointerAsync(a3, a4, a5);
  CursorApiRouter::MovePointerImpl((__int64)this, a2, a3, a4, a5, 1, 0LL, 0LL);
}
