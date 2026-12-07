/*
 * XREFs of LdrUpdatePackageSearchPath
 * Callers:
 *     <none>
 * Callees:
 *     LdrpResetAppPackagesPath
 *     memmove
 *     RtlAcquireSRWLockExclusive
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS LdrUpdatePackageSearchPath(PCWSTR SearchPathW)
{
  NTSTATUS v1; // ebx
  __int64 v3; // rdi
  size_t v4; // rdi
  _WORD *Atom; // rax
  _WORD *v7; // r14
  void *v8; // rsi

  v1 = 0;
  if ( !SearchPathW )
  {
    return LdrpResetAppPackagesPath();
  }
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( SearchPathW[v3] );
  v4 = 2 * v3;
  if ( !v4 )
  {
    return LdrpResetAppPackagesPath();
  }
  if ( v4 >= 0xFFFE )
  {
    return STATUS_NAME_TOO_LONG;
  }
  Atom = RtlpAllocateAtom(v4 + 2);
  v7 = Atom;
  if ( !Atom )
  {
    return STATUS_NO_MEMORY;
  }
  memmove(Atom, SearchPathW, v4);
  v7[v4 >> 1] = 0;
  RtlAcquireSRWLockExclusive(&LdrpDllDirectoryLock);
  v8 = (void *)*((_QWORD *)&LdrpAppPackagesPath + 1);
  ++LdrpAppPackagesPathVersion;
  LOWORD(LdrpAppPackagesPath) = v4;
  WORD1(LdrpAppPackagesPath) = v4 + 2;
  *((_QWORD *)&LdrpAppPackagesPath + 1) = v7;
  RtlReleaseSRWLockExclusive(&LdrpDllDirectoryLock);
  if ( v8 != *((void **)&LdrpOriginalAppPackagesPath + 1) )
  {
    RtlpSysVolFree(v8);
  }
  return v1;
}
