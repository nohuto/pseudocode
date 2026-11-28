/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x1802C76C0
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x1802C6718 (--1CIDLNode@@QEAA@XZ.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802CAD14 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1804222C8 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CLinkedWalk<CIDLData>::Delete(__int64 a1)
{
  __int64 **v1; // r9
  __int64 *v3; // rdx
  __int64 *i; // rcx
  __int64 *v5; // rax
  __int64 *v6; // rax

  v1 = *(__int64 ***)a1;
  v3 = 0LL;
  for ( i = **(__int64 ***)a1; i; i = (__int64 *)*i )
  {
    v5 = *(__int64 **)(a1 + 8);
    if ( i == v5 )
    {
      v6 = (__int64 *)*v5;
      if ( v3 )
        *v3 = (__int64)v6;
      else
        *v1 = v6;
      **(_QWORD **)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 8) = v3;
      operator delete(i, (const struct std::nothrow_t *)0x18);
      return;
    }
    v3 = i;
  }
}
