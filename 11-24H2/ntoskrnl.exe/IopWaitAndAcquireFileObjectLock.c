/*
 * XREFs of IopWaitAndAcquireFileObjectLock
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IopCloseFile
 *     IopFlushBuffersFile
 *     IopGetSetSecurityObject
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopSetEaOrQuotaInformationFile
 *     IopValidateAndGetWriteParameters
 *     IopXxxControlFile
 *     IoSetInformation
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 * Callees:
 *     IopWaitForLockAlertable
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeLeaveCriticalRegionThread
 *     KeSetEventBoostPriorityEx
 *     PsReferenceSiloContext
 */

__int64 __fastcall IopWaitAndAcquireFileObjectLock(
        volatile signed __int32 *SiloContext,
        __int64 a2,
        char a3,
        char *a4,
        _BYTE *a5)
{
  char v7; // r15
  NTSTATUS v9; // ebp
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF
  int Priority; // [rsp+60h] [rbp+8h] BYREF

  v7 = a2;
  _InterlockedIncrement(SiloContext + 28);
  do
  {
    if ( !*((_DWORD *)SiloContext + 29) && !_InterlockedExchange(SiloContext + 29, 1) )
    {
      if ( a4 )
      {
        a4[10] = 1;
      }
      PsReferenceSiloContext((PVOID)SiloContext);
      _InterlockedDecrement(SiloContext + 28);
      return 0;
    }
    if ( a4 )
    {
      KeAbPreWait(a4, a2);
    }
    v9 = IopWaitForLockAlertable((PVOID)(SiloContext + 32), v7, a3);
    if ( a4 )
    {
      a4 = (char *)KeAbPreAcquire((__int64)(SiloContext + 32), (__int64)a4, 0LL);
    }
  }
  while ( v9 >= 0 );
  _InterlockedDecrement(SiloContext + 28);
  if ( !*((_DWORD *)SiloContext + 29) && *((_DWORD *)SiloContext + 28) )
  {
    Priority = KeGetCurrentThread()->Priority;
    KeSetEventBoostPriorityEx(SiloContext + 32, v11, &Priority, (__int64)(SiloContext + 32), 0, 1);
  }
  if ( a4 )
  {
    KeAbPostReleaseEx((ULONG_PTR)(SiloContext + 32), (ULONG_PTR)a4);
  }
  *a5 = 1;
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)v9;
}
