/*
 * XREFs of KiHaltOnAddress
 * Callers:
 *     ExpAeThresholdInitWorker
 *     ExpGetPoolTagInfoTarget
 *     ExpLimitInsertDpc
 *     KeHaltOnAddress
 *     KeSignalCallDpcSynchronize
 *     KiOptimizeSpecCtrlSettingsWorker
 *     KiSetSystemTimeDpc
 *     KiSwapDirectoryTableBaseTarget
 *     MiChangeSlabIdentitiesDpc
 *     MiDbgCopyMemoryTarget
 *     MiDemoteSlabEntriesDpc
 *     MiDpcGangTarget
 *     MiFreeUnusedPfnPagesDpc
 *     MiJumpStackTarget
 *     MiMakeIoRangePermanentDpc
 *     MiReapplyImportOptimizationWorker
 *     MiSpecialPurposeMemoryCacheUpdateDpc
 *     MiUpdatePageThresholdsDpc
 *     MiWritePteHighLevelIsr
 * Callees:
 *     HalProcessorIdle
 *     KiAddHaltBlockToWaitList
 *     KiRemoveSystemWorkPriorityKick
 *     KiWakeAddressAll
 */

__int64 __fastcall KiHaltOnAddress(_BYTE *a1, _BYTE *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  bool v9; // zf
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v12; // eax
  __int64 v13; // rdx
  unsigned __int32 v14; // ett
  _QWORD v16[3]; // [rsp+20h] [rbp-28h] BYREF
  int v17; // [rsp+38h] [rbp-10h]
  int v18; // [rsp+3Ch] [rbp-Ch]

  v18 = 0;
  if ( (unsigned __int64)(a3 - 1) > 7 || ((a3 - 1) & a3) != 0 )
  {
    return 3221225485LL;
  }
  v16[2] = 0LL;
  v16[0] = a1;
  v17 = 0;
  v16[1] = KeGetCurrentPrcb();
  KiAddHaltBlockToWaitList((__int64)KiHaltOnAddressHashTable, (signed __int64)v16);
  v6 = a3 - 1;
  if ( !v6 )
  {
    if ( *a1 == *a2 )
    {
      goto LABEL_15;
    }
    goto LABEL_13;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 2;
    if ( v8 )
    {
      if ( v8 == 4 )
      {
        v9 = *(_QWORD *)a1 == *(_QWORD *)a2;
        goto LABEL_8;
      }
LABEL_13:
      KiWakeAddressAll((__int64)a1);
      goto LABEL_15;
    }
    v9 = *(_DWORD *)a1 == *(_DWORD *)a2;
  }
  else
  {
    v9 = *(_WORD *)a1 == *(_WORD *)a2;
  }
LABEL_8:
  if ( !v9 )
  {
    goto LABEL_13;
  }
LABEL_15:
  _disable();
  if ( v17 != 1 )
  {
    HalProcessorIdle();
  }
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v12 = *SchedulerAssist;
    do
    {
      v13 = v12;
      LODWORD(v13) = v12 & 0xFFDFFFFF;
      v14 = v12;
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v12 & 0xFFDFFFFF, v12);
    }
    while ( v14 != v12 );
    if ( (v12 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb, v13, SchedulerAssist);
    }
  }
  _enable();
  return 0LL;
}
