/*
 * XREFs of ?Reset@CShellUrl@@QEAAJXZ @ 0x1801E67E0
 * Callers:
 *     ??1CShellUrl@@AEAA@XZ @ 0x180443B74 (--1CShellUrl@@AEAA@XZ.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180444770 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180444FC0 (-SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetUrl@CShellUrl@@UEAAJPEBGK@Z @ 0x180445060 (-SetUrl@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 */

__int64 __fastcall CShellUrl::Reset(CShellUrl *this)
{
  ITEMIDLIST *v2; // rcx

  v2 = (ITEMIDLIST *)_InterlockedExchange64((volatile __int64 *)this + 6, 0LL);
  if ( v2 )
    ILFree(v2);
  Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  Str_SetPtrW((LPWSTR *)this + 4, 0LL);
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  *((_DWORD *)this + 14) = 0;
  return 0LL;
}
