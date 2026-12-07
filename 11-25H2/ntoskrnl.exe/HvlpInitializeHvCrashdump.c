/*
 * XREFs of HvlpInitializeHvCrashdump
 * Callers:
 *     HvlPhase1Initialize
 * Callees:
 *     ExAllocatePool2
 *     Feature_OfflineDumpRedaction__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockRaiseToDpc
 *     KeRegisterBugCheckReasonCallback
 *     KeReleaseSpinLock
 *     memset_0
 *     MmAllocateIndependentPages
 *     MmAllocateMappingAddress
 *     MmFreeIndependentPages
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HvlpInitializeHvCrashdump(PHYSICAL_ADDRESS *a1)
{
  int HighPart; // edx
  unsigned int v2; // edi
  PHYSICAL_ADDRESS v3; // r9
  void *IndependentPages; // rax
  _DWORD *v5; // rax
  PVOID Pool2; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  KIRQL v9; // al
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  KIRQL v12; // al

  HighPart = a1->HighPart;
  v2 = -1073741823;
  v3 = a1[2];
  dword_140F8F130 = a1->LowPart;
  PhysicalAddress = a1[1];
  dword_140F8F118 = HighPart;
  qword_140F8F110 = v3.QuadPart;
  if ( !HighPart || (Address = MmMapIoSpaceEx(v3, (unsigned int)(HighPart << 12), 2u)) != 0LL )
  {
    IndependentPages = (void *)MmAllocateIndependentPages(0x1000uLL, -1);
    HvlpFallbackScratchPage = IndependentPages;
    if ( IndependentPages )
    {
      memset_0(IndependentPages, 0, 0x1000uLL);
    }
    if ( (unsigned int)Feature_OfflineDumpRedaction__private_IsEnabledDeviceUsageNoInline() )
    {
      HvlpOfflineDumpFeatureEnabled = 1;
      if ( dword_140F8F130 )
      {
        v5 = MmMapIoSpaceEx(PhysicalAddress, (unsigned int)(dword_140F8F130 << 12), 2u);
        qword_140F8F120 = v5;
        if ( !v5 )
        {
          goto LABEL_26;
        }
        LODWORD(HvlpCrashDumpAreaSize) = v5[203];
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)HvlpCrashDumpAreaSize, ' LVH');
        *(_QWORD *)&HvlpLocalCrashdumpArea = Pool2;
        if ( !Pool2 )
        {
          goto LABEL_26;
        }
        memset_0(Pool2, 0, (unsigned int)HvlpCrashDumpAreaSize);
      }
    }
    else
    {
      HvlpOfflineDumpFeatureEnabled = 0;
    }
    if ( !VslVsmEnabled )
    {
      CallbackRecord.State = 0;
      if ( !KeRegisterBugCheckReasonCallback(
              &CallbackRecord,
              HvlBugCheckCallbackRoutine,
              KbCallbackSecondaryDumpData,
              (PUCHAR)"HypervisorCrashdumpArea") )
      {
        goto LABEL_26;
      }
      stru_140F8F078.State = 0;
      if ( !KeRegisterBugCheckReasonCallback(
              &stru_140F8F078,
              HvlAddPagesCallbackRoutine,
              KbCallbackAddPages,
              (PUCHAR)"HypervisorCrashdumpArea2") )
      {
        goto LABEL_26;
      }
      v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'IMNK');
      v8 = v7;
      if ( v7 )
      {
        v7[2] = 0LL;
        v7[1] = HvlCrashdumpCallbackRoutine;
        v7[3] = v7;
        v9 = KeAcquireSpinLockRaiseToDpc(&KiNmiCallbackListLock);
        *v8 = KiNmiCallbackListHead;
        KiNmiCallbackListHead = v8;
        KeReleaseSpinLock(&KiNmiCallbackListLock, v9);
        v7 = (_QWORD *)v8[3];
      }
      *(_QWORD *)&HvlpCrashdumpData = v7;
      qword_140F8F138 = MmAllocateMappingAddress(0x1000uLL, ' LVH');
      if ( !qword_140F8F138 )
      {
        goto LABEL_26;
      }
      if ( !VslVsmEnabled )
      {
        return 0;
      }
    }
    stru_140F8F0A8.State = 0;
    if ( KeRegisterBugCheckReasonCallback(
           &stru_140F8F0A8,
           HvlSkBugCheckCallbackRoutine,
           KbCallbackSecondaryDumpData,
           (PUCHAR)"SecureKernelCrashdumpArea") )
    {
      if ( (HvlpFlags & 2) == 0
        || (stru_140F8F078.State = 0,
            KeRegisterBugCheckReasonCallback(
              &stru_140F8F078,
              HvlAddSecureHvPagesCallbackRoutine,
              KbCallbackAddPages,
              (PUCHAR)"HypervisorCrashdumpArea2")) )
      {
        stru_140F8F0D8.State = 0;
        if ( KeRegisterBugCheckReasonCallback(
               &stru_140F8F0D8,
               HvlAddSecureSkPagesCallbackRoutine,
               KbCallbackAddPages,
               (PUCHAR)"SecureKernelCrashdumpArea2") )
        {
          v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'IMNK');
          v11 = v10;
          if ( v10 )
          {
            v10[2] = 0LL;
            v10[1] = HvlSkCrashdumpCallbackRoutine;
            v10[3] = v10;
            v12 = KeAcquireSpinLockRaiseToDpc(&KiNmiCallbackListLock);
            *v11 = KiNmiCallbackListHead;
            KiNmiCallbackListHead = v11;
            KeReleaseSpinLock(&KiNmiCallbackListLock, v12);
            v10 = (_QWORD *)v11[3];
          }
          *(_QWORD *)&HvlpCrashdumpData = v10;
          return 0;
        }
      }
    }
  }
LABEL_26:
  if ( HvlpFallbackScratchPage )
  {
    MmFreeIndependentPages((unsigned __int64)HvlpFallbackScratchPage, 0x1000uLL);
    HvlpFallbackScratchPage = 0LL;
  }
  return v2;
}
