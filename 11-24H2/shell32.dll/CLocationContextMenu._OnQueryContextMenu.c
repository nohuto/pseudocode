/*
 * XREFs of ?_OnQueryContextMenu@CLocationContextMenu@@MEAAJPEAUHMENU__@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLocationContextMenu::_OnQueryContextMenu(CLocationContextMenu *this, HMENU a2)
{
  __int64 v2; // rcx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 8);
  v5 = 32;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v2 + 48LL))(v2, 32LL, &v5) >= 0 && (v5 & 0x20) == 0 )
  {
    DeleteMenu(a2, 0x11u, 0);
  }
  return 0LL;
}
