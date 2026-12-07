/*
 * XREFs of MiDeletePageFileMemoryExtents
 * Callers:
 *     MiCreatePagefileMemoryExtents
 *     MiDeletePagefile
 * Callees:
 *     ExFreePoolWithTag
 *     MiFreeContiguousPages
 */

void __fastcall MiDeletePageFileMemoryExtents(_QWORD *P)
{
  MiFreeContiguousPages(P[4], (unsigned int)(*((_DWORD *)P + 7) - *((_DWORD *)P + 6) + 1), 0);
  ExFreePoolWithTag(P, 0);
}
