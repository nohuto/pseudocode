/*
 * XREFs of ?QueryContextMenu@CContextMenuForwarder@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180421000
 * Callers:
 *     ?QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180534380 (-QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuForwarder::QueryContextMenu(
        CContextMenuForwarder *this,
        HMENU a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v6; // rcx

  v6 = *((_QWORD *)this + 10);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, HMENU, __int64, _QWORD, unsigned int, unsigned int))(*(_QWORD *)v6 + 24LL))(
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 2147500037LL;
}
