/*
 * XREFs of KeGenericCallDpcEx
 * Callers:
 *     ExGetPoolTagInfo
 *     ExpAeThresholdInitialization
 *     ExpTrackTableInsertLimit
 *     KeAbCrossThreadDelete
 *     KeSetSystemTime
 *     MiDeleteSlabEntriesForIdentity
 *     MiDemoteSlabEntries
 *     MiFreeUnusedPfnPages
 *     MiFreeUnusedSlabPages
 *     MiInitializeWorkingSetManagerParameters
 *     MiJumpStack
 *     MiSpecialPurposeMemoryRemoved
 *     MiStartDpcGang
 *     MiSwapStackPage
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MiZeroPageCalibrate
 *     MmMarkPhysicalMemoryAsBad
 *     MmSetPermanentCacheAttribute
 * Callees:
 *     KeInsertQueueDpc
 *     KeWaitForGate
 *     KiAcquireDpcCorralLock
 *     KiCpuPartitionCheckGenericDpc
 *     KiInitiateGenericCallDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseDpcCorralLock
 *     memset_0
 */

void __fastcall KeGenericCallDpcEx(KDEFERRED_ROUTINE *a1, KDEFERRED_ROUTINE *a2)
{
  char v4; // di
  unsigned __int8 CurrentIrql; // bl
  __int64 v6; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  PKDEFERRED_ROUTINE v8[2]; // [rsp+28h] [rbp-19h] BYREF
  _KDPC Dpc; // [rsp+38h] [rbp-9h] BYREF
  __int16 v10; // [rsp+78h] [rbp+37h] BYREF
  char v11; // [rsp+7Ah] [rbp+39h]
  int v12; // [rsp+7Ch] [rbp+3Bh]
  _QWORD v13[3]; // [rsp+80h] [rbp+3Fh] BYREF

  if ( (WORD2(xmmword_140FC7B10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckGenericDpc((__int64)a1);
  }
  memset_0(&Dpc, 0, 0x58uLL);
  v8[0] = a1;
  v8[1] = a2;
  KiAcquireDpcCorralLock();
  v4 = 0;
  if ( KeGetPcr()->Prcb.Number )
  {
    goto LABEL_4;
  }
  CurrentIrql = KeGetCurrentIrql();
  v6 = 2LL;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !CurrentPrcb->Number )
  {
    KiInitiateGenericCallDpc((__int64)CurrentPrcb, v8);
    v4 = 1;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(CurrentIrql);
  if ( !v4 )
  {
LABEL_4:
    Dpc.DpcData = 0LL;
    Dpc.DeferredRoutine = (PKDEFERRED_ROUTINE)KiGenericCallDpcInitiatorDpc;
    Dpc.DeferredContext = v8;
    Dpc.TargetInfoAsUlong = 134218515;
    Dpc.ProcessorHistory = 0LL;
    v13[1] = v13;
    v10 = 263;
    v13[0] = v13;
    v11 = 6;
    v12 = 0;
    KeInsertQueueDpc(&Dpc, 0LL, 0LL);
    KeWaitForGate(&v10, 0LL, 0LL);
  }
  KiReleaseDpcCorralLock();
}
