/*
 * XREFs of MiDeleteFileExtentList
 * Callers:
 *     MiAllocateFileExtents
 *     MiCreateImageFileMap
 *     MiDeleteFileExtents
 *     MiDeleteSegmentPages
 *     MiEnableImageDirectMap
 * Callees:
 *     ExFreePoolWithTag
 *     MiGetExtentTable
 *     MiLockFileExtentsExclusive
 *     MiUnlockFileExtentsExclusive
 *     RtlAvlRemoveNode
 */

void __fastcall MiDeleteFileExtentList(_DWORD *P)
{
  __int64 v2; // rbx
  unsigned __int64 *i; // rsi
  char *v4; // rdx

  MiLockFileExtentsExclusive();
  v2 = 0LL;
  for ( i = (unsigned __int64 *)MiGetExtentTable(P[1]); (unsigned int)v2 < *P; v2 = (unsigned int)(v2 + 1) )
  {
    v4 = (char *)&P[12 * v2 + 2];
    if ( *((_QWORD *)v4 + 4) != 0x8000000000000000uLL )
    {
      RtlAvlRemoveNode(i, (__int64)v4);
    }
  }
  MiUnlockFileExtentsExclusive();
  ExFreePoolWithTag(P, 0);
}
