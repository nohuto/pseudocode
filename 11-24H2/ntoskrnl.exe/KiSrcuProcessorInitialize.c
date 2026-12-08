/*
 * XREFs of KiSrcuProcessorInitialize
 * Callers:
 *     KiRcuProcessorInitialize
 *     KiRcuSystemInitialize
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiSrcuNotifyGracePeriodStartedOnCpu
 *     KiSrcuProcessorAddToTopologyTree
 */

void __fastcall KiSrcuProcessorInitialize(__int64 a1, int a2)
{
  KIRQL v4; // r8
  KIRQL v5; // al
  __int64 *v6; // rbx
  KIRQL v7; // di

  v4 = KeAcquireSpinLockRaiseToDpc(&qword_140F111F8);
  if ( byte_140F11200 )
  {
    KiSrcuProcessorAddToTopologyTree(a1, a2);
  }
  KeReleaseSpinLock(&qword_140F111F8, v4);
  if ( a2 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&qword_140F111F0);
    v6 = (__int64 *)KiSrcuState[0];
    v7 = v5;
    if ( KiSrcuState[0] )
    {
      while ( v6 != KiSrcuState )
      {
        KiSrcuNotifyGracePeriodStartedOnCpu((__int64)v6, (struct _KPRCB *)a1);
        v6 = (__int64 *)*v6;
      }
    }
    KeReleaseSpinLock(&qword_140F111F0, v7);
  }
}
