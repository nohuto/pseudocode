/*
 * XREFs of DisablePredefinedHandleTableInternal @ 0x18003DF60
 * Callers:
 *     RegDisablePredefinedCacheEx @ 0x18003E060 (RegDisablePredefinedCacheEx.c)
 * Callees:
 *     MapPredefinedRegistryHandleToIndex @ 0x18003C810 (MapPredefinedRegistryHandleToIndex.c)
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     DisablePredefinedHandleTableForIndex @ 0x18003E004 (DisablePredefinedHandleTableForIndex.c)
 *     RemoveUnitFromList @ 0x18003E084 (RemoveUnitFromList.c)
 *     BaseRegCloseKeyInternal @ 0x18005D100 (BaseRegCloseKeyInternal.c)
 */

__int64 __fastcall DisablePredefinedHandleTableInternal(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rdi
  WCHAR *v5; // rbx
  __int64 v6; // rcx
  unsigned int i; // ebx
  __int64 v8; // rax

  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( a1 )
  {
    v2 = MapPredefinedRegistryHandleToIndex(a1);
    v3 = DisablePredefinedHandleTableForIndex(v2);
  }
  else
  {
    v3 = 0LL;
    for ( i = 0; i < 0xA; ++i )
    {
      v8 = DisablePredefinedHandleTableForIndex(i);
      if ( v8 )
      {
        *(_QWORD *)(v8 + 24) = v3;
        v3 = v8;
      }
    }
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  while ( v3 )
  {
    v5 = (WCHAR *)v3;
    v3 = RemoveUnitFromList(v3, v3);
    BaseRegCloseKeyInternal(v6);
    FreeEnvironmentStringsW(v5);
  }
  return 0LL;
}
