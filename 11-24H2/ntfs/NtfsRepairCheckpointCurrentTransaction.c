/*
 * XREFs of NtfsRepairCheckpointCurrentTransaction @ 0x1400BAF40
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x14003BB58 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BC018 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1400F9E94 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsRepairCheckpointCurrentTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  _OWORD *v5; // rax
  __int64 result; // rax

  NtfsCheckpointCurrentTransaction(a1);
  v5 = *(_OWORD **)(a3 + 112);
  *v5 = *(_OWORD *)a3;
  v5[1] = *(_OWORD *)(a3 + 16);
  v5[2] = *(_OWORD *)(a3 + 32);
  v5[3] = *(_OWORD *)(a3 + 48);
  v5[4] = *(_OWORD *)(a3 + 64);
  v5[5] = *(_OWORD *)(a3 + 80);
  v5[6] = *(_OWORD *)(a3 + 96);
  result = *(_QWORD *)(a3 + 112);
  *(_OWORD *)(result + 120) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(result + 136) = *(_OWORD *)(a2 + 128);
  *(_DWORD *)(a3 + 12) |= 8u;
  return result;
}
