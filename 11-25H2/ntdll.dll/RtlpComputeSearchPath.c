/*
 * XREFs of RtlpComputeSearchPath
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpComputePath
 *     RtlpLookupCurDirSetting
 *     RtlReleaseSRWLockShared
 */

_DWORD *RtlpComputeSearchPath()
{
  int v0; // ebx
  unsigned __int64 EnvironmentVersion; // rdi
  _DWORD *v2; // rbx

  v0 = 1;
  EnvironmentVersion = NtCurrentPeb()->ProcessParameters->EnvironmentVersion;
  if ( (RtlpSearchPathMode & 1) == 0 )
  {
    if ( (RtlpSearchPathMode & 0x10000) != 0 )
    {
      v0 = 0;
    }
    else
    {
      v0 = dword_1801D7400;
      if ( !dword_1801D7400 )
      {
        v0 = RtlpLookupCurDirSetting(&stru_1801790A8, 0, &dword_1801D7400);
      }
    }
  }
  RtlAcquireSRWLockShared(&LdrpDllDirectoryLock);
  v2 = RtlpComputePath((__int64)&unk_180182F60 + 20 * v0, 5u, 0LL, 0);
  RtlReleaseSRWLockShared(&LdrpDllDirectoryLock);
  if ( v2 )
  {
    *((_QWORD *)v2 + 11) = EnvironmentVersion;
    *((_BYTE *)v2 + 116) = 0;
  }
  return v2;
}
