/*
 * XREFs of NtfsUninitializeCachedRuns @ 0x14017FD48
 * Callers:
 *     NtfsUninitializeCachedRunsInTier @ 0x14017FCE8 (NtfsUninitializeCachedRunsInTier.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUninitializeCachedRuns(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  v3 = *(void **)(a1 + 16);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v4 = *(void **)(a1 + 24);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v5 = *(void **)(a1 + 32);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  v6 = *(void **)(a1 + 40);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  *(_QWORD *)(a1 + 60) = 0LL;
  *(_WORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
}
