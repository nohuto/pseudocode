/*
 * XREFs of ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180444FC0
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180444770 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1801E67E0 (-Reset@CShellUrl@@QEAAJXZ.c)
 */

__int64 __fastcall CShellUrl::SetPidl(CShellUrl *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CShellUrl::Reset(this);
  return CShellUrl::_SetPidl(this, a2);
}
