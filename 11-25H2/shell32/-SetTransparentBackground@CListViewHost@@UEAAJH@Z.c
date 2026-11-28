/*
 * XREFs of ?SetTransparentBackground@CListViewHost@@UEAAJH@Z @ 0x180019FF0
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180018A7C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::SetTransparentBackground(CListViewHost *this, int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 105) + 648LL))(
           *((_QWORD *)this + 105),
           0x400000LL,
           a2 != 0 ? 0x400000 : 0,
           0LL);
}
