/*
 * XREFs of ExpressRootPortEnableAerInterrupt @ 0x1400192D8
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x14001911C (ExpressRootPortEnableInterrupts.c)
 *     ExpressAerWorkQueueWorkerRoutine @ 0x14002D120 (ExpressAerWorkQueueWorkerRoutine.c)
 *     PciRpDelayHandleAerInterrupt @ 0x140033924 (PciRpDelayHandleAerInterrupt.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortEnableAerInterrupt(__int64 a1)
{
  unsigned int *v1; // rdx
  int v2; // r9d

  v1 = *(unsigned int **)(a1 + 8);
  v2 = *(unsigned __int16 *)(a1 + 82);
  *(_DWORD *)(a1 + 2704) = *(_DWORD *)(a1 + 224);
  return PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v1 + 104LL), v1[2], a1 + 2704, v2 + 44, 4u);
}
