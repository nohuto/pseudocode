/*
 * XREFs of ApiSetPointerPromotionGetCurrentPointerId
 * Callers:
 *     ?FindNodeForPointerPromotion@CTouchProcessor@@AEAAPEBUCPointerInfoNode@@PEBUCPointerInputFrame@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ApiSetPointerPromotionGetCurrentPointerId()
{
  unsigned __int16 v0; // bx
  int (*v1)(void); // rax
  unsigned __int16 (*v2)(void); // rax

  v0 = 0;
  v1 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6280LL);
  if ( v1 )
  {
    if ( v1() >= 0 )
    {
      v2 = *(unsigned __int16 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6288LL);
      if ( v2 )
      {
        return v2();
      }
    }
  }
  return v0;
}
