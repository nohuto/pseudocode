/*
 * XREFs of MiUnlockProbePacketWorkingSet
 * Callers:
 *     MiFaultInProbeAddress
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPacket
 *     MiProbeLeafPteAccess
 *     MiSplitReducedCommitClonePage
 *     MmProbeAndLockPages
 *     MmProbeAndLockSelectedPages
 *     MmStoreProbeAndLockPages
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiUnlockProbePacketWorkingSet(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v3; // r9
  unsigned __int64 v5; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  char v7; // al
  __int64 v8; // rdx

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
  {
    v3 = *(_QWORD *)(a1 + 104);
    if ( v1 != 0xFFFFF6FB7DBEDF68uLL )
    {
      if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0
        || v1 < 0xFFFFF6FB7DBED000uLL
        || v1 > 0xFFFFF6FB7DBEDFFFuLL
        || (v5 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
      {
        if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0 && v1 >= 0xFFFFF6FB7DBED000uLL && v1 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          _InterlockedAnd(
            &dword_140E2F32C[(unsigned __int64)(2 * (unsigned int)((__int64)(v1 + 0x90482413000LL) >> 3)) >> 5],
            ~(2 << ((2 * ((__int64)(v1 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                   * ((__int64)(v1 + 0x90482413000LL) >> 3)) & 0x1F)));
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)v1, 0xCFFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v5 + 4 * ((v1 >> 3) & 0x1FF)));
      }
      goto LABEL_6;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v7 = *(_DWORD *)(v3 + 184) & 0xF;
    if ( v7 )
    {
      if ( v7 == 7 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
        goto LABEL_6;
      }
      v8 = 3LL;
      if ( v7 == 5 )
      {
        v8 = 0LL;
      }
    }
    else
    {
      v8 = 2LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v8]);
LABEL_6:
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  return MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 104), *(unsigned __int8 *)(a1 + 76));
}
