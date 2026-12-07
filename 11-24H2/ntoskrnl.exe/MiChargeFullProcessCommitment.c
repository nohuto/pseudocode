/*
 * XREFs of MiChargeFullProcessCommitment
 * Callers:
 *     MiCommitExistingVad
 *     MiCommitHotPatchTable
 *     MiCommitPageTablesForVad
 *     MiComputeProcessUserVa
 *     MiCopyToUserVa
 *     MiCreateLargePageVad
 *     MiMakeHyperRangeAccessible
 *     MiPrepareImagePagesForHotPatch
 *     MiProbeAndLockPrepare
 *     MiProtectPrivateMemory
 *     MiSetProtectionOnSection
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 * Callees:
 *     MiChargeCommit
 *     MiChargeProcessCommitment
 *     MiCommitRequestFailed
 *     MiGetProcessPartition
 *     MiReturnProcessCommitment
 *     PspChangeJobMemoryUsageByProcess
 *     PspChargeQuota
 *     PsReturnProcessPageFileQuota
 */

__int64 __fastcall MiChargeFullProcessCommitment(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  char v5; // bl
  __int64 ProcessPartition; // rax
  int v8; // r14d
  unsigned int v9; // ebp

  if ( (PEPROCESS)a1 == PsInitialSystemProcess || (int)PspChargeQuota(*(_QWORD *)(a1 + 760), a1, 2, a2) >= 0 )
  {
    v5 = 1;
    if ( (unsigned int)MiChargeProcessCommitment((_QWORD *)a1, a2) )
    {
      v5 = 3;
      if ( (*(_DWORD *)(a1 + 496) & 0x10) == 0 )
      {
LABEL_7:
        ProcessPartition = MiGetProcessPartition(a1);
        if ( (unsigned int)MiChargeCommit(ProcessPartition, a2, 0) )
        {
          return 0LL;
        }
        v8 = 4;
        goto LABEL_10;
      }
      if ( PspChangeJobMemoryUsageByProcess(2, a2, a1, 0LL) )
      {
        v5 = 7;
        goto LABEL_7;
      }
      v8 = 3;
    }
    else
    {
      v8 = 2;
    }
LABEL_10:
    v9 = -1073741523;
    PsReturnProcessPageFileQuota(a1, a2);
    if ( (v5 & 2) != 0 )
    {
      MiReturnProcessCommitment(a1, a2);
    }
    if ( (unsigned __int8)v5 >= 4u )
    {
      PspChangeJobMemoryUsageByProcess(2, -(__int64)a2, a1, 0LL);
    }
    goto LABEL_14;
  }
  v9 = -1073741524;
  v8 = 1;
LABEL_14:
  MiCommitRequestFailed(a1, v4, a2, v8);
  return v9;
}
