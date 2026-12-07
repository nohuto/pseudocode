/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ
 * Callees:
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z
 */

void __fastcall CLinkedWalk<CIDLNode>::Delete(__int64 a1)
{
  char **v1; // r9
  char *v3; // rdx
  char *i; // rcx
  char *v5; // rax
  char *v6; // rax

  v1 = *(char ***)a1;
  v3 = 0LL;
  for ( i = **(char ***)a1; i; i = *(char **)i )
  {
    v5 = *(char **)(a1 + 8);
    if ( i == v5 )
    {
      v6 = *(char **)v5;
      if ( v3 )
      {
        *(_QWORD *)v3 = v6;
      }
      else
      {
        *v1 = v6;
      }
      **(_QWORD **)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 8) = v3;
      CLinkedNode<CIDLNode>::`scalar deleting destructor'(i);
      return;
    }
    v3 = i;
  }
}
