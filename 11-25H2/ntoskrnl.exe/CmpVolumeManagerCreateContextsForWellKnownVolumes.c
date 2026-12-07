/*
 * XREFs of CmpVolumeManagerCreateContextsForWellKnownVolumes
 * Callers:
 *     CmInitSystem2
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmpVolumeContextLockExclusive
 *     CmpVolumeContextUnlockExclusive
 *     CmpVolumeManagerGetContextForFilePath
 */

_KAFFINITY_EX *CmpVolumeManagerCreateContextsForWellKnownVolumes()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  int v2; // ebx
  __int64 **v3; // rax
  __int64 *v4; // rdi
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v6);
  v2 = 0;
  if ( CmpWellKnownVolumeList )
  {
    v3 = &CmpWellKnownVolumeList;
    do
    {
      v4 = (__int64 *)(v3 + 1);
      if ( (int)CmpVolumeManagerGetContextForFilePath(v0, (UNICODE_STRING *)*v3, v1, (__int64 *)v3 + 1) >= 0 )
      {
        CmpVolumeContextLockExclusive(*v4);
        *(_DWORD *)(*v4 + 64) = 2;
        CmpVolumeContextUnlockExclusive(*v4);
      }
      v3 = &(&CmpWellKnownVolumeList)[2 * (unsigned int)++v2];
    }
    while ( *v3 );
  }
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v6);
}
