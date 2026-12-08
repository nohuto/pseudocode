/*
 * XREFs of IopResetEvent
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IoCancelFileOpen
 *     IopAllocateAndPopulateWriteIrp
 *     IopCloseFile
 *     IopFlushBuffersFile
 *     IopFreeBandwidthContract
 *     IopGetSetSecurityObject
 *     IopReadFile
 *     IopReadFileScatter
 *     IopSetEaOrQuotaInformationFile
 *     IopWriteFileGather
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
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall IopResetEvent(struct _FILE_OBJECT *a1)
{
  unsigned __int8 CurrentIrql; // di
  unsigned int v3; // esi

  if ( (a1->Flags & 0x4000000) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v3 = 0;
    if ( _interlockedbittestandset(&a1->Event.Header.Lock, 7u) )
    {
      do
      {
        if ( (++v3 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v3);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (a1->Event.Header.Lock & 0x80u) != 0 || _interlockedbittestandset(&a1->Event.Header.Lock, 7u) );
    }
    a1->Event.Header.SignalState = 0;
    _InterlockedAnd(&a1->Event.Header.Lock, 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
