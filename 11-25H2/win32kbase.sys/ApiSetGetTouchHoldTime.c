/*
 * XREFs of ApiSetGetTouchHoldTime
 * Callers:
 *     ?PassedHoldTime@CTouchProcessor@@AEAAHK_K0@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ApiSetGetTouchHoldTime()
{
  unsigned int v0; // ebx
  int (*v1)(void); // rax
  unsigned int (*v2)(void); // rax

  v0 = 0;
  v1 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6024LL);
  if ( v1 )
  {
    if ( v1() >= 0 )
    {
      v2 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6032LL);
      if ( v2 )
      {
        return v2();
      }
    }
  }
  return v0;
}
