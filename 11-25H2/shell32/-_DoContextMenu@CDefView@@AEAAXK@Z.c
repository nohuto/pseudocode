/*
 * XREFs of ?_DoContextMenu@CDefView@@AEAAXK@Z @ 0x180185738
 * Callers:
 *     ?_OnContextMenu@CDefView@@AEAAX_J@Z @ 0x180185610 (-_OnContextMenu@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_DoContextMenu(CDefView *this, int a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rdx
  _DWORD v6[2]; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 162)
    && !SHRestricted(REST_NOVIEWCONTEXTMENU)
    && ((*((_DWORD *)this + 222) & 0x10000000) == 0 || !SHRestricted(REST_NODESKTOP)) )
  {
    v4 = *((_QWORD *)this + 162);
    v5 = v6;
    v6[0] = (__int16)a2;
    v6[1] = SHIWORD(a2);
    if ( a2 == -1 )
      v5 = 0LL;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v4 + 296LL))(v4, v5);
  }
}
