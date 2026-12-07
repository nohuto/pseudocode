/*
 * XREFs of ?Reset@CShellUrl@@QEAAJXZ
 * Callers:
 *     ??1CShellUrl@@AEAA@XZ
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SetUrl@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::Reset(CShellUrl *this)
{
  ITEMIDLIST *v2; // rcx

  v2 = (ITEMIDLIST *)_InterlockedExchange64((volatile __int64 *)this + 6, 0LL);
  if ( v2 )
  {
    ILFree(v2);
  }
  Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  Str_SetPtrW((LPWSTR *)this + 4, 0LL);
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  *((_DWORD *)this + 14) = 0;
  return 0LL;
}
