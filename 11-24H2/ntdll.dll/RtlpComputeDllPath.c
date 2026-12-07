/*
 * XREFs of RtlpComputeDllPath
 * Callers:
 *     RtlpGetCachedPath
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpComputePath
 *     RtlpLookupCurDirSetting
 *     RtlReleaseSRWLockShared
 */

_DWORD *__fastcall RtlpComputeDllPath(__int64 a1)
{
  unsigned __int64 EnvironmentVersion; // rdi
  int v3; // ebx
  char *v4; // rcx
  _DWORD *v5; // rbx

  EnvironmentVersion = NtCurrentPeb()->ProcessParameters->EnvironmentVersion;
  if ( LdrpDllDirectory.Buffer )
  {
    RtlAcquireSRWLockShared(&LdrpDllDirectoryLock);
    if ( LdrpDllDirectory.Buffer )
    {
      v4 = (char *)&unk_180182F9C;
      goto LABEL_5;
    }
    RtlReleaseSRWLockShared(&LdrpDllDirectoryLock);
  }
  v3 = dword_1801D73A0;
  if ( !dword_1801D73A0 )
  {
    v3 = RtlpLookupCurDirSetting(&stru_180178AF0, 1u, &dword_1801D73A0);
  }
  RtlAcquireSRWLockShared(&LdrpDllDirectoryLock);
  v4 = (char *)&unk_180182F60 + 20 * v3;
LABEL_5:
  v5 = RtlpComputePath((__int64)v4, 5u, a1, 0);
  RtlReleaseSRWLockShared(&LdrpDllDirectoryLock);
  if ( v5 )
  {
    *((_QWORD *)v5 + 11) = EnvironmentVersion;
    *((_BYTE *)v5 + 116) = 0;
  }
  return v5;
}
