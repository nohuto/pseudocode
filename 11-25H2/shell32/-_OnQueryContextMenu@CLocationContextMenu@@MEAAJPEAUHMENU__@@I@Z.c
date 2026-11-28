/*
 * XREFs of ?_OnQueryContextMenu@CLocationContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x1805359A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLocationContextMenu::_OnQueryContextMenu(CLocationContextMenu *this, HMENU a2)
{
  __int64 v2; // rcx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 8);
  v5 = 32;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v2 + 48LL))(v2, 32LL, &v5) >= 0 && (v5 & 0x20) == 0 )
    DeleteMenu(a2, 0x11u, 0);
  return 0LL;
}
