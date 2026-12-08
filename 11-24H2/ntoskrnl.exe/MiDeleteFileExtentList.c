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
  char *i; // rsi
  _DWORD *v4; // rdx

  MiLockFileExtentsExclusive();
  v2 = 0LL;
  for ( i = MiGetExtentTable(P[1]); (unsigned int)v2 < *P; v2 = (unsigned int)(v2 + 1) )
  {
    v4 = &P[12 * v2 + 2];
    if ( *((_QWORD *)v4 + 4) != 0x8000000000000000uLL )
    {
      RtlAvlRemoveNode((struct _LIST_ENTRY *)i, (__int64)v4);
    }
  }
  MiUnlockFileExtentsExclusive();
  ExFreePoolWithTag(P, 0);
}
