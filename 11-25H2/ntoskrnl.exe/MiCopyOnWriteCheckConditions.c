/*
 * XREFs of MiCopyOnWriteCheckConditions
 * Callers:
 *     MiCopyToUserVa
 *     MiLockAweVadsShared
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPagedAddress
 *     MiMakeProtoPrivate
 *     MiPrepareImagePagesForHotPatch
 *     MiProbeLeafPteAccess
 *     MiReplaceImportEntry
 *     MiSetProtectionOnSection
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 *     MiSystemFault
 *     MmAccessFault
 *     MmProtectPool
 * Callees:
 *     LOCK_ADDRESS_SPACE
 *     MiGetCurrentSlabIdentity
 *     MiReplenishSlabAllocator
 *     MiWaitForFreePage
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

void __fastcall MiCopyOnWriteCheckConditions(__int64 a1, int a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Process; // rdi
  struct _KTHREAD *v5; // rax
  char CurrentSlabIdentity; // al
  __int64 v7; // r8
  char v8; // dl

  if ( a2 == -1073740748 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 )
    {
      CurrentThread = KeGetCurrentThread();
      Process = (__int64)CurrentThread->ApcState.Process;
      v5 = *(struct _KTHREAD **)(Process + 624);
      if ( v5 )
      {
        if ( v5 != CurrentThread )
        {
          LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)CurrentThread->ApcState.Process);
          UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
        }
      }
    }
  }
  else if ( a2 == -1073741801
         && KeGetCurrentIrql() < 2u
         && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0
         && (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 0xC) == 0 )
  {
    if ( a3 )
    {
      MiReplenishSlabAllocator(a3, 1LL, 0x20000LL);
    }
    else
    {
      CurrentSlabIdentity = MiGetCurrentSlabIdentity((__int64)KeGetCurrentThread());
      v8 = 3;
      if ( CurrentSlabIdentity == -1 )
      {
        v8 = 1;
      }
      MiWaitForFreePage(*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(v7 + 174)), v8);
    }
  }
}
