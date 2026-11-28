/*
 * XREFs of ?_SetItemPosition@CDefView@@AEAAXAEBUtagLCITEM@@HH@Z @ 0x1802F83C4
 * Callers:
 *     ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z @ 0x1801B568C (-_PositionSelectedItems@CDefView@@AEAAXHHH@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801DD230 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_SetItemPosition(CDefView *this, const struct tagLCITEM *a2, int a3, int a4)
{
  __int64 v4; // rcx
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 162);
  v5[0] = a3;
  v5[1] = a4;
  (*(void (__fastcall **)(__int64, const struct tagLCITEM *, _DWORD *))(*(_QWORD *)v4 + 208LL))(v4, a2, v5);
}
