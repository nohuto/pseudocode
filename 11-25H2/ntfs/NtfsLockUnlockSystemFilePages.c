/*
 * XREFs of NtfsLockUnlockSystemFilePages @ 0x1402A94AC
 * Callers:
 *     NtfsUpdateLockSystemFilePagesVolumeSetting @ 0x1400C5920 (NtfsUpdateLockSystemFilePagesVolumeSetting.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsGetPhysicalMemorySize @ 0x1400C58B0 (NtfsGetPhysicalMemorySize.c)
 *     NtfsUnlockSystemFilePages @ 0x140236C00 (NtfsUnlockSystemFilePages.c)
 *     NtfsLockSystemFilePages @ 0x14028DA94 (NtfsLockSystemFilePages.c)
 */

char __fastcall NtfsLockUnlockSystemFilePages(__int64 a1, __int64 a2, char a3)
{
  bool v4; // bp
  int v5; // edx
  char result; // al
  __int64 v9; // rcx

  v4 = 0;
  v5 = *(_DWORD *)(a2 + 4);
  result = v5 & 0x21;
  if ( (v5 & 0x8000821) == 1 && (v5 & 0x2000000) == 0 && ((*(_DWORD *)(a2 + 24) & 0x1000) == 0 || a3) )
  {
    v9 = a2 + 8232;
    if ( a3 )
    {
      ExAcquirePushLockExclusiveEx(v9, 0LL);
    }
    else
    {
      result = ExTryAcquirePushLockExclusiveEx(v9, 0LL);
      if ( !result )
        return result;
    }
    if ( (*(_DWORD *)(a2 + 24) & 0x1000) != 0 && !a3 )
      return ExReleasePushLockEx(a2 + 8232, 0LL);
    SetFlagInterlocked((unsigned int *)(a2 + 24), 0x1000u);
    ExReleasePushLockEx(a2 + 8232, 0LL);
    if ( dword_140099ED4 )
    {
      switch ( dword_140099ED4 )
      {
        case 1:
          v4 = (unsigned __int64)NtfsGetPhysicalMemorySize() >= 0x1000000000LL;
          break;
        case 2:
          v4 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x600100) != 0;
          break;
        case 3:
LABEL_19:
          SetFlagInterlocked((unsigned int *)(a2 + 24), 0x2000u);
          return NtfsLockSystemFilePages(a1, *(_QWORD *)(a2 + 72));
      }
      if ( v4 )
        goto LABEL_19;
    }
    ClearFlagInterlocked((unsigned int *)(a2 + 24), 0x2000);
    return NtfsUnlockSystemFilePages(a1, *(__int64 **)(a2 + 72), 0, 3);
  }
  return result;
}
