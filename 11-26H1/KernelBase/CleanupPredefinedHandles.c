/*
 * XREFs of CleanupPredefinedHandles @ 0x18014353C
 * Callers:
 *     RegKrnInitialize @ 0x1800623BC (RegKrnInitialize.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     RemoveUnitFromList @ 0x18003E084 (RemoveUnitFromList.c)
 *     BaseRegCloseKeyInternal @ 0x18005D100 (BaseRegCloseKeyInternal.c)
 */

__int64 CleanupPredefinedHandles()
{
  __int64 v0; // rdi
  unsigned int v1; // r9d
  _BYTE *v2; // r10
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  WCHAR *v8; // rbx
  HANDLE *v9; // rcx

  v0 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v1 = 0;
  v2 = &PredefinedHandleTable;
  do
  {
    v3 = 32LL * (int)v1;
    if ( v2[v3 + 24] != 1 )
    {
      v4 = *(_QWORD *)&v2[v3 + 8];
      if ( v4 )
      {
        do
        {
          v5 = RemoveUnitFromList(v4, v4);
          *(_QWORD *)&v2[v6 + 8] = v5;
          *(_QWORD *)(v7 + 24) = v0;
          v0 = v7;
          v4 = *(_QWORD *)&v2[v6 + 8];
        }
        while ( v4 );
        *(_QWORD *)&v2[v6] = 0LL;
      }
    }
    ++v1;
  }
  while ( v1 < 0xA );
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  while ( v0 )
  {
    v8 = (WCHAR *)v0;
    v0 = RemoveUnitFromList(v0, v0);
    BaseRegCloseKeyInternal(v9);
    FreeEnvironmentStringsW(v8);
  }
  return 1LL;
}
