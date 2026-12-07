/*
 * XREFs of BgkpLockBgfxCodeSection
 * Callers:
 *     BgkInitialize
 *     BgkNotifyDisplayOwnershipChange
 *     BgkResumePrepare
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmLockPagableDataSection
 */

void BgkpLockBgfxCodeSection()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rdi
  int v4; // eax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = KeAbPreAcquire((__int64)&qword_140E3EEA0, 0LL, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E3EEA0, 0LL);
  v3 = v1;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E3EEA0, (char *)v1, (__int64)&qword_140E3EEA0);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  v4 = dword_140E65F70;
  if ( !dword_140E65F70 )
  {
    ImageSectionHandle = MmLockPagableDataSection(BgkpLockBgfxCodeSection);
    v4 = dword_140E65F70;
  }
  dword_140E65F70 = v4 + 1;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E3EEA0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E3EEA0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E3EEA0);
  KeLeaveCriticalRegion();
}
