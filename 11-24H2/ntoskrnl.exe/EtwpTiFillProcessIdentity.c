/*
 * XREFs of EtwpTiFillProcessIdentity
 * Callers:
 *     EtwpTimLogMitigationForProcess
 *     EtwTiLogAllocExecVm
 *     EtwTiLogImpersonateClient
 *     EtwTiLogInsertQueueUserApc
 *     EtwTiLogMapExecView
 *     EtwTiLogProtectExecVm
 *     EtwTiLogReadWriteVm
 *     EtwTiLogSetContextThread
 *     EtwTiLogSuspendResumeProcess
 *     EtwTiLogSuspendResumeThread
 *     EtwTiLogSyscallUsage
 *     EtwTimLogBlockNonCetBinaries
 *     EtwTimLogControlProtectionUserModeReturnMismatch
 *     EtwTimLogProhibitChildProcessCreation
 *     EtwTimLogProhibitLowILImageMap
 *     EtwTimLogProhibitNonMicrosoftBinaries
 *     EtwTimLogRedirectionTrustPolicy
 *     EtwTimLogUserCetSetContextIpValidationFailure
 *     NtMapViewOfSection
 *     PsImpersonateClient
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpTiFillProcessIdentity(_QWORD *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 result; // rax

  a1[1] = 4LL;
  *a1 = a2 + 464;
  a1[2] = a2 + 504;
  a1[3] = 8LL;
  *a3 = *(_QWORD *)(a2 + 1656) | ((unsigned __int64)SharedUserData.BootId << 48);
  a1[4] = a3;
  a1[5] = 8LL;
  a1[6] = a2 + 1528;
  a1[7] = 1LL;
  a1[8] = a2 + 1529;
  a1[9] = 1LL;
  a1[10] = a2 + 1530;
  result = 6LL;
  a1[11] = 1LL;
  return result;
}
