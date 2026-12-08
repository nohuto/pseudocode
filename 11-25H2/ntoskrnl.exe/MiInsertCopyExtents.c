/*
 * XREFs of MiInsertCopyExtents
 * Callers:
 *     MiAllocateEntireImageFileExtents
 *     MiAllocateFileExtents
 * Callees:
 *     ExFreePoolWithTag
 *     MiFormCopyExtents
 *     MiInsertExtentList
 *     MiLockFileExtentsExclusive
 *     MiUnlockFileExtentsExclusive
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiInsertCopyExtents(__int64 a1, _DWORD *a2, signed int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  unsigned int *v6; // rsi
  struct _LIST_ENTRY *v7; // rbp
  __int64 i; // rdi
  _DWORD *v9; // rdx

  v3 = a3;
  result = MiFormCopyExtents(a1, a3);
  v6 = (unsigned int *)result;
  if ( result )
  {
    MiLockFileExtentsExclusive();
    if ( a2 )
    {
      v7 = (struct _LIST_ENTRY *)((char *)&unk_140E2DA08 + 8 * v3);
      for ( i = 0LL; (unsigned int)i < *a2; i = (unsigned int)(i + 1) )
      {
        v9 = &a2[12 * i + 2];
        if ( *((_QWORD *)v9 + 4) != 0x8000000000000000uLL )
        {
          RtlAvlRemoveNode(v7, (__int64)v9);
        }
      }
    }
    MiInsertExtentList(v6);
    MiUnlockFileExtentsExclusive();
    if ( a2 )
    {
      ExFreePoolWithTag(a2, 0);
    }
    return (__int64)v6;
  }
  return result;
}
