/*
 * XREFs of ?SetContactManager@CTouchDragVisual@@QEAAJPEAVCContactManager@@@Z
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CTouchDragVisual::SetContactManager(CTouchDragVisual *this, struct CContactManager *a2)
{
  *((_QWORD *)this + 51) = a2;
  return 0LL;
}
