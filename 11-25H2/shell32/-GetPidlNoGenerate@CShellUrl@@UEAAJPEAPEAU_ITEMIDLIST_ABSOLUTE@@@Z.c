/*
 * XREFs of ?GetPidlNoGenerate@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180450340
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CShellUrl::GetPidlNoGenerate(CShellUrl *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 result; // rax
  const ITEMIDLIST *v3; // rcx

  *a2 = 0LL;
  result = 2147500037LL;
  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 6);
  if ( v3 )
    return SHILClone(v3, a2);
  return result;
}
