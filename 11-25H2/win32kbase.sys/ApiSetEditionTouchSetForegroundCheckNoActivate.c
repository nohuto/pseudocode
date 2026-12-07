/*
 * XREFs of ApiSetEditionTouchSetForegroundCheckNoActivate
 * Callers:
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionTouchSetForegroundCheckNoActivate(__int64 a1)
{
  unsigned int v2; // ebx
  int (*v3)(void); // rax
  unsigned int (__fastcall *v4)(__int64); // rax

  v2 = 1;
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5168LL);
  if ( v3 && v3() >= 0 )
  {
    v4 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5176LL);
    if ( v4 )
    {
      return v4(a1);
    }
    else
    {
      return 0;
    }
  }
  return v2;
}
