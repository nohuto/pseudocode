/*
 * XREFs of CleanupPredefinedHandles @ 0x18013A34C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18003AFE0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     BaseRegCloseKeyInternal @ 0x18004C160 (BaseRegCloseKeyInternal.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     RemoveUnitFromList @ 0x1800879C0 (RemoveUnitFromList.c)
 */

__int64 CleanupPredefinedHandles()
{
  __int64 v0; // rdi
  unsigned int v1; // r10d
  __int64 *v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx
  WCHAR *v6; // rbx
  HANDLE *v7; // rcx

  v0 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v1 = 0;
  v2 = (__int64 *)&unk_1803AC1D8;
  do
  {
    if ( *((_BYTE *)v2 + 16) != 1 )
    {
      v3 = *v2;
      if ( *v2 )
      {
        do
        {
          v4 = RemoveUnitFromList(v3, v3);
          *v2 = v4;
          *(_QWORD *)(v5 + 24) = v0;
          v0 = v5;
          v3 = *v2;
        }
        while ( *v2 );
        *(v2 - 1) = 0LL;
      }
    }
    ++v1;
    v2 += 4;
  }
  while ( v1 < 0xA );
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  while ( v0 )
  {
    v6 = (WCHAR *)v0;
    v0 = RemoveUnitFromList(v0, v0);
    BaseRegCloseKeyInternal(v7);
    FreeEnvironmentStringsW(v6);
  }
  return 1LL;
}
