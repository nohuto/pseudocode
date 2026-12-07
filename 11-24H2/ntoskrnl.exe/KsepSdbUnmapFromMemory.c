/*
 * XREFs of KsepSdbUnmapFromMemory
 * Callers:
 *     KseShimDatabaseClose
 *     KseShimDatabaseOpen
 * Callees:
 *     MiRemoveFromSystemSpace
 *     ObfDereferenceObject
 *     SdbReleaseDatabase
 *     ZwClose
 */

void __fastcall KsepSdbUnmapFromMemory(__int64 *a1)
{
  __int64 v2; // rcx
  ULONG_PTR v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = *a1;
  if ( v2 )
  {
    SdbReleaseDatabase(v2);
    *a1 = 0LL;
  }
  v3 = a1[1];
  if ( v3 )
  {
    MiRemoveFromSystemSpace(v3, 1);
    a1[1] = 0LL;
  }
  v4 = (void *)a1[4];
  if ( v4 )
  {
    ObfDereferenceObject(v4);
    a1[4] = 0LL;
  }
  v5 = (void *)a1[3];
  if ( v5 )
  {
    ZwClose(v5);
    a1[3] = 0LL;
  }
  v6 = (void *)a1[2];
  if ( v6 )
  {
    ZwClose(v6);
    a1[2] = 0LL;
  }
}
