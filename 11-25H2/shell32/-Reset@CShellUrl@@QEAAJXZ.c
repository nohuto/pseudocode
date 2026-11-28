/*
 * XREFs of ?Reset@CShellUrl@@QEAAJXZ @ 0x18000DDC8
 * Callers:
 *     ??1CShellUrl@@AEAA@XZ @ 0x18044FBA4 (--1CShellUrl@@AEAA@XZ.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1804507A0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180450FF0 (-SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetUrl@CShellUrl@@UEAAJPEBGK@Z @ 0x180451090 (-SetUrl@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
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
