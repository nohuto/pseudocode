/*
 * XREFs of CiThreadInsertInTree
 * Callers:
 *     CiThreadCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall CiThreadInsertInTree(__int64 a1)
{
  char v2; // bl
  PRTL_BALANCED_NODE Root; // rdx
  _RTL_BALANCED_NODE *v4; // rax
  _RTL_BALANCED_NODE *v5; // r8

  KeAcquireSpinLockRaiseToDpc(&CiThreadTreeLock);
  v2 = 0;
  Root = CiThreadTree.Root;
  unk_1400091D8 = KeGetCurrentThread();
  LOBYTE(v4) = 0;
  v5 = *(_RTL_BALANCED_NODE **)(a1 + 96);
  if ( !CiThreadTree.Root )
  {
    goto LABEL_8;
  }
  while ( v5 <= Root[2].Children[1] )
  {
    if ( v5 >= Root[2].Children[1] )
    {
      v2 = 1;
      goto LABEL_5;
    }
    v4 = Root->Children[0];
    if ( !Root->Children[0] )
    {
      goto LABEL_8;
    }
LABEL_10:
    Root = v4;
  }
  v4 = Root->Children[1];
  if ( v4 )
  {
    goto LABEL_10;
  }
  LOBYTE(v4) = 1;
LABEL_8:
  RtlRbInsertNodeEx(&CiThreadTree, Root, (BOOLEAN)v4, (PRTL_BALANCED_NODE)(a1 + 40));
LABEL_5:
  unk_1400091D8 = 0LL;
  KeReleaseSpinLock(&CiThreadTreeLock, 0);
  return (unsigned __int8)v2 ^ 1u;
}
