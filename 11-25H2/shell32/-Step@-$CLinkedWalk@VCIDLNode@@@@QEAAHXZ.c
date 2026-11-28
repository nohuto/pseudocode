/*
 * XREFs of ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1802CD0E8
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x1802C7F98 (--1CIDLNode@@QEAA@XZ.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CBB34 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802CC594 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802CD8F0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18042A748 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLinkedWalk<CIDLNode>::Step(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
LABEL_5:
    a1[1] = (__int64 **)v2;
    return v2 != 0LL;
  }
  v2 = 0LL;
  if ( *a1 )
  {
    v2 = **a1;
    goto LABEL_5;
  }
  return v2 != 0LL;
}
