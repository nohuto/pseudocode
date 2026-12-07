/*
 * XREFs of LdrpFindLoadedDllByMapping
 * Callers:
 *     LdrpFindLoadedDllByMappingFile
 * Callees:
 *     LdrpFindLoadedDllByMappingLockHeld
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall LdrpFindLoadedDllByMapping(
        PVOID File2MappedAsFile,
        _DWORD *Buf1,
        volatile signed __int32 **a3,
        _DWORD *a4)
{
  int LoadedDllByMappingLockHeld; // ebx
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF
  int v11; // [rsp+3Ch] [rbp+14h]

  v10 = Buf1[2];
  v11 = Buf1[20];
  RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
  LoadedDllByMappingLockHeld = LdrpFindLoadedDllByMappingLockHeld(File2MappedAsFile, Buf1, &v10, a3);
  if ( LoadedDllByMappingLockHeld >= 0 && a4 )
  {
    *a4 = *(_DWORD *)(*((_QWORD *)*a3 + 19) + 56LL);
  }
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
  return (unsigned int)LoadedDllByMappingLockHeld;
}
