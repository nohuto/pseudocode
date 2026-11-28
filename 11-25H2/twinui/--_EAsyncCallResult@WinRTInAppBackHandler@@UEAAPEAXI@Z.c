/*
 * XREFs of ??_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x180313C70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1AsyncCallResult@WinRTInAppBackHandler@@UEAA@XZ @ 0x180313AD8 (--1AsyncCallResult@WinRTInAppBackHandler@@UEAA@XZ.c)
 */

WinRTInAppBackHandler::AsyncCallResult *__fastcall WinRTInAppBackHandler::AsyncCallResult::`vector deleting destructor'(
        WinRTInAppBackHandler::AsyncCallResult *this,
        char a2)
{
  WinRTInAppBackHandler::AsyncCallResult::~AsyncCallResult(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
