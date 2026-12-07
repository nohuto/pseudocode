/*
 * XREFs of MiDeletePageFileSectionNodes
 * Callers:
 *     MiSegmentDelete
 * Callees:
 *     MiAweControlArea
 *     MiDeleteSectionAwe
 *     MiUpdateSystemProtoPtesTree
 *     PnpFreeGenericTableEntryNonPaged
 */

void __fastcall MiDeletePageFileSectionNodes(__int64 a1)
{
  __int64 v2; // rbx
  void *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = a1 + 128;
  do
  {
    v3 = *(void **)(v2 + 8);
    if ( v3 )
    {
      MiUpdateSystemProtoPtesTree(v2 + 56, 0);
      PnpFreeGenericTableEntryNonPaged(v4, v3);
    }
    v2 = *(_QWORD *)(v2 + 16);
  }
  while ( v2 );
  if ( (unsigned int)MiAweControlArea(a1) )
  {
    MiDeleteSectionAwe(v5);
  }
}
