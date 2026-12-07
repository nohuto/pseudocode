/*
 * XREFs of PspDeletePartition
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 *     PspRemovePartitionFromGlobalList
 */

void __fastcall PspDeletePartition(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v1; // r9

  v1 = *(_QWORD *)(BugCheckParameter2 + 40);
  if ( v1 )
  {
    KeBugCheckEx(0x18Eu, 0LL, BugCheckParameter2, v1, 0LL);
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 56) )
  {
    PspRemovePartitionFromGlobalList(BugCheckParameter2);
  }
}
