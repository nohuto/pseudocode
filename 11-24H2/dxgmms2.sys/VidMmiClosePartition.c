/*
 * XREFs of ?VidMmiClosePartition@@YAXPEAUVIDMM_PARTITION@@@Z
 * Callers:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 * Callees:
 *     ??_GVIDMM_PARTITION@@QEAAPEAXI@Z
 */

void __fastcall VidMmiClosePartition(struct VIDMM_PARTITION *this)
{
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 9, 0xFFFFFFFF) == 1 )
  {
    RtlAvlRemoveNode((__int64)&VIDMM_PARTITION::_PartitionTree, (__int64)this);
    if ( this )
    {
      VIDMM_PARTITION::`scalar deleting destructor'((char **)this);
    }
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
}
