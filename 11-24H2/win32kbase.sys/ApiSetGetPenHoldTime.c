/*
 * XREFs of ApiSetGetPenHoldTime
 * Callers:
 *     ?PassedHoldTime@CTouchProcessor@@AEAAHK_K0@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ApiSetGetPenHoldTime()
{
  unsigned int v0; // ebx
  int (*v1)(void); // rax
  unsigned int (*v2)(void); // rax

  v0 = 0;
  v1 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6008LL);
  if ( v1 )
  {
    if ( v1() >= 0 )
    {
      v2 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6016LL);
      if ( v2 )
      {
        return v2();
      }
    }
  }
  return v0;
}
