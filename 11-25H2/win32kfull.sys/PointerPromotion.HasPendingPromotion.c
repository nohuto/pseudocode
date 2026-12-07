/*
 * XREFs of ?HasPendingPromotion@PointerPromotion@@YAHPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ?HasPendingPromotion@@YAHXZ
 */

__int64 __fastcall PointerPromotion::HasPendingPromotion(PointerPromotion *this, struct tagTHREADINFO *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx

  v5 = 0;
  if ( HasPendingPromotion((__int64)this, (__int64)a2) )
  {
    return *(_QWORD *)(W32GetUserSessionState(v4, v3) + 17696) == (_QWORD)this;
  }
  return v5;
}
