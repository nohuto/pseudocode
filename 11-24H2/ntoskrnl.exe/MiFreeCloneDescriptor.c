/*
 * XREFs of MiFreeCloneDescriptor
 * Callers:
 *     MiCloneProcessAddressSpace
 *     MiCloneVads
 * Callees:
 *     ExFreePoolWithTag
 *     MiDecrementCloneHeaderCount
 *     MiUnlockPagedAddress
 *     PsReturnProcessNonPagedPoolQuota
 */

void __fastcall MiFreeCloneDescriptor(ULONG_PTR BugCheckParameter1, _QWORD *P)
{
  _QWORD *v2; // rbp
  ULONG_PTR v3; // rbx
  ULONG_PTR v4; // rdi
  void *v7; // r14

  v2 = (_QWORD *)P[7];
  v3 = 0LL;
  v4 = P[8];
  v7 = (void *)v2[2];
  if ( v4 )
  {
    do
    {
      MiUnlockPagedAddress((unsigned __int64)v7 + v3);
      v3 += 4096LL;
    }
    while ( v3 < v4 );
  }
  PsReturnProcessNonPagedPoolQuota(BugCheckParameter1, v4);
  MiDecrementCloneHeaderCount(v2[3]);
  ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(v7, 0);
  ExFreePoolWithTag(P, 0);
}
