/*
 * XREFs of ?IsOKToCleanup@CTouchPressHoldVisual@@UEAA_NXZ
 * Callers:
 *     ?CleanupFinishedAnimations@CContactManager@@AEAAXXZ
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     <none>
 */

bool __fastcall CTouchPressHoldVisual::IsOKToCleanup(CTouchPressHoldVisual *this)
{
  bool result; // al

  result = 0;
  if ( !*((_QWORD *)this + 37) && !*((_QWORD *)this + 38) && !*((_QWORD *)this + 39) )
  {
    return *((_QWORD *)this + 40) == 0LL;
  }
  return result;
}
