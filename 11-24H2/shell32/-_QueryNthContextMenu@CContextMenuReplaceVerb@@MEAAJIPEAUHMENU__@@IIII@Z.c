/*
 * XREFs of ?_QueryNthContextMenu@CContextMenuReplaceVerb@@MEAAJIPEAUHMENU__@@IIII@Z @ 0x180534690
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuReplaceVerb::_QueryNthContextMenu(
        CContextMenuReplaceVerb *this,
        unsigned int a2,
        HMENU a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  __int64 v7; // rdi
  HMENU Menu; // rax

  v7 = a2;
  if ( !a2 )
    return (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(**((_QWORD **)this + 11)
                                                                                                + 24LL))(
             *((_QWORD *)this + 11),
             a3,
             a4,
             a5,
             a6,
             a7);
  Menu = CreateMenu();
  *((_QWORD *)this + 29) = Menu;
  if ( Menu )
    return (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(**((_QWORD **)this + v7 + 11)
                                                                                                + 24LL))(
             *((_QWORD *)this + v7 + 11),
             Menu,
             0LL,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}
