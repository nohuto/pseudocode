/*
 * XREFs of LdrpKrnGetDataTableEntry
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpGetImageSize
 *     LdrpResGetMappingSize
 * Callees:
 *     MiLockLoadedDataTableEntry
 *     MiUnlockLoadedDataTableEntry
 */

__int64 *__fastcall LdrpKrnGetDataTableEntry(unsigned __int64 a1)
{
  __int64 *v1; // rax
  __int64 *v2; // rbx

  v1 = MiLockLoadedDataTableEntry(a1, 0);
  v2 = v1;
  if ( v1 )
  {
    MiUnlockLoadedDataTableEntry((__int64)v1, 0);
  }
  return v2;
}
