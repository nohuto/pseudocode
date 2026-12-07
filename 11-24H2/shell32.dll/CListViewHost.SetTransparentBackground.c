/*
 * XREFs of ?SetTransparentBackground@CListViewHost@@UEAAJH@Z
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::SetTransparentBackground(CListViewHost *this, int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 105) + 648LL))(
           *((_QWORD *)this + 105),
           0x400000LL,
           a2 != 0 ? 0x400000 : 0,
           0LL);
}
