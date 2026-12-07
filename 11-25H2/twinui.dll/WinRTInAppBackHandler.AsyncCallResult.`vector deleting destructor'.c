/*
 * XREFs of ??_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AsyncCallResult@WinRTInAppBackHandler@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

WinRTInAppBackHandler::AsyncCallResult *__fastcall WinRTInAppBackHandler::AsyncCallResult::`vector deleting destructor'(
        WinRTInAppBackHandler::AsyncCallResult *this,
        char a2)
{
  WinRTInAppBackHandler::AsyncCallResult::~AsyncCallResult(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
