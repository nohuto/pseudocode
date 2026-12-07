/*
 * XREFs of ?IsHolding@CTouchPressHoldVisual@@QEAA_NXZ
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     <none>
 */

bool __fastcall CTouchPressHoldVisual::IsHolding(CTouchPressHoldVisual *this)
{
  bool result; // al

  result = 0;
  if ( !*((_QWORD *)this + 37) && !*((_QWORD *)this + 38) )
  {
    return *((_QWORD *)this + 39) == 0LL;
  }
  return result;
}
