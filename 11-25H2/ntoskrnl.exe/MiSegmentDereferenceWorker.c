/*
 * XREFs of MiSegmentDereferenceWorker
 * Callers:
 *     MiIssueSegmentDereferenceWork
 * Callees:
 *     CcUnmapInactiveViews
 *     KeSetEvent
 *     MiComputeProportionalSystemCacheVaReduction
 *     MiDeleteCachedEntries
 *     MiDeleteControlAreaList
 *     MiDeleteEmptySubsections
 *     MiDistributeSystemCacheVaReductions
 *     MiFreeClonePool
 *     MiHandlePageFileSizeChanges
 *     MiProcessDeleteOnClose
 *     MiRemoveUnusedSegments
 */

LONG __fastcall MiSegmentDereferenceWorker(__int64 a1)
{
  _SLIST_HEADER *v1; // rbx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  unsigned __int64 v7; // rax

  v1 = *(_SLIST_HEADER **)(a1 + 64);
  MiDeleteEmptySubsections((__int64)v1);
  MiFreeClonePool(v1);
  MiDeleteControlAreaList((__int64)v1);
  v3 = *(_DWORD *)(a1 + 56);
  if ( v3 )
  {
    v4 = v3 - 2;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 == 3 )
          {
            if ( v1 == (_SLIST_HEADER *)&MiSystemPartition )
            {
              MiDistributeSystemCacheVaReductions();
            }
            v7 = MiComputeProportionalSystemCacheVaReduction((__int64)v1);
            if ( v7 )
            {
              CcUnmapInactiveViews(v1[11].Region, v7, 1, 0LL);
            }
          }
        }
        else
        {
          MiProcessDeleteOnClose((__int64)v1, a1);
        }
        return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
      }
    }
    else if ( *(_QWORD *)(a1 + 16) == 1LL )
    {
      MiHandlePageFileSizeChanges((__int64)v1);
    }
    MiRemoveUnusedSegments((__int64)v1, a1);
    return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  }
  MiDeleteCachedEntries((__int64)v1, a1);
  if ( v1 != (_SLIST_HEADER *)&MiSystemPartition )
  {
    while ( (_SLIST_HEADER *)v1[132].Alignment != &v1[132] )
    {
      MiDeleteCachedEntries((__int64)v1, a1);
    }
  }
  MiProcessDeleteOnClose((__int64)v1, a1);
  MiDeleteControlAreaList((__int64)v1);
  return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
}
