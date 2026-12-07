/*
 * XREFs of MmCompactServiceTable
 * Callers:
 *     PsInitializeWin32kServiceTable
 * Callees:
 *     MiCompactServiceTable
 *     MmLockLoadedDataTableEntry
 *     MmUnlockLoadedDataTableEntry
 */

__int64 __fastcall MmCompactServiceTable(unsigned __int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // rdi
  unsigned int v4; // ebx

  v1 = MmLockLoadedDataTableEntry(a1);
  v2 = (__int64)v1;
  if ( !v1 )
  {
    return 3221226021LL;
  }
  v4 = MiCompactServiceTable((__int64)v1);
  MmUnlockLoadedDataTableEntry(v2);
  return v4;
}
