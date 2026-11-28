/*
 * XREFs of DisablePredefinedHandleTableInternal @ 0x180087B10
 * Callers:
 *     RegDisablePredefinedCacheEx @ 0x180087AE0 (RegDisablePredefinedCacheEx.c)
 * Callees:
 *     BaseRegCloseKeyInternal @ 0x18004C160 (BaseRegCloseKeyInternal.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     RemoveUnitFromList @ 0x1800879C0 (RemoveUnitFromList.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x1800887B0 (MapPredefinedRegistryHandleToIndex.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180089704 (DisablePredefinedHandleTableForIndex.c)
 */

__int64 __fastcall DisablePredefinedHandleTableInternal(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // eax
  WCHAR *v5; // rbx
  HANDLE *v6; // rcx
  __int64 v7; // rax

  v2 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( a1 )
  {
    v3 = MapPredefinedRegistryHandleToIndex((unsigned int)a1);
    v2 = DisablePredefinedHandleTableForIndex(v3);
  }
  else
  {
    do
    {
      v7 = DisablePredefinedHandleTableForIndex((unsigned int)a1);
      if ( v7 )
      {
        *(_QWORD *)(v7 + 24) = v2;
        v2 = v7;
      }
      LODWORD(a1) = a1 + 1;
    }
    while ( (unsigned int)a1 < 0xA );
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  while ( v2 )
  {
    v5 = (WCHAR *)v2;
    v2 = RemoveUnitFromList(v2, v2);
    BaseRegCloseKeyInternal(v6);
    FreeEnvironmentStringsW(v5);
  }
  return 0LL;
}
