/*
 * XREFs of ?get_State@CUICommandObject@@UEAAJPEAUIShellItemArray@@HPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSelectionState@CUICommandObject@@AEAA?AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUICommandObject::get_State(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        int *a4)
{
  CUICommandObject *v4; // rsi
  int v7; // ebx
  int v9; // [rsp+30h] [rbp-38h] BYREF

  v9 = 0;
  v4 = (CUICommandObject *)((char *)this - 16);
  *a4 = 2;
  v7 = (*(__int64 (__fastcall **)(char *, _QWORD, struct IShellItemArray *, _QWORD, int *))(*((_QWORD *)this - 2) + 88LL))(
         (char *)this - 16,
         *((_QWORD *)this - 1),
         a2,
         a3,
         &v9);
  if ( v7 >= 0 && (unsigned int)CUICommandObject::_GetSelectionState(v4, a2) != 1 )
  {
    *a4 = v9;
  }
  return (unsigned int)v7;
}
