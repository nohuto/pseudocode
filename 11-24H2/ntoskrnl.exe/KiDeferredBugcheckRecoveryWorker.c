/*
 * XREFs of KiDeferredBugcheckRecoveryWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExRebootSystemForRecovery
 *     HalReturnToFirmware
 *     IoSaveBugCheckRecoveryStatus
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     KeRevertToUserGroupAffinityThread
 *     KeSetEvent
 *     KeSetSystemGroupAffinityThread
 *     KiBugCheckRecoveryCleanupFromCrashDump
 *     KiBugCheckRecoveryPrepareForCrashDump
 *     KiBugCheckWriteCrashDump
 *     KiInvokeBugCheckEntryCallbacks
 *     KiRecordRecoveryFailure
 *     KiSaveBugcheckRecoveryProgress
 *     KiSetBugCheckRecoveryProgressFlag
 */

__int64 KiDeferredBugcheckRecoveryWorker()
{
  unsigned int v0; // ecx
  char v1; // bl
  char v3; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int8 v4[7]; // [rsp+21h] [rbp-3Fh] BYREF
  int v5[4]; // [rsp+28h] [rbp-38h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-28h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-18h] BYREF

  Affinity = 0LL;
  PreviousAffinity = 0LL;
  if ( (int)KiSaveBugcheckRecoveryProgress(199) >= 0 )
  {
    if ( (KiBugcheckRecoveryDumpPolicy & 0x10) == 0 && (int)IoWriteCapturedPristineTriageDumpToDedicatedDumpFile() >= 0 )
    {
      KiSetBugCheckRecoveryProgressFlag(0x2000);
    }
    v0 = *(_DWORD *)KiGlobalState;
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v0 >> 6);
    Affinity.Mask = 1LL << (v0 & 0x3F);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    if ( !KeGetPcr()->Prcb.Number )
    {
      KiBugcheckRecoveryOwner = KeGetPcr()->Prcb.Number;
      KiRecoveryInProgress = 1;
      KiInvokeBugCheckEntryCallbacks(0x400u, (__int64)&KiBugcheckRecoveryInformation, 76LL);
      v5[2] = 0;
      v5[1] = (unsigned __int8)byte_140F10D64;
      v5[0] = 2;
      IoSaveBugCheckRecoveryStatus(v5);
      if ( (int)KiSaveBugcheckRecoveryProgress(196) >= 0 )
      {
        if ( !byte_140F10D64 )
        {
          KiRecordRecoveryFailure(3u);
          goto LABEL_14;
        }
        v3 = 0;
        v4[0] = 0;
        v1 = KiBugCheckRecoveryPrepareForCrashDump(v4, (bool *)&v3);
        KiInvokeBugCheckEntryCallbacks(9u, 0LL, 0LL);
        if ( v1 )
        {
          KiBugCheckWriteCrashDump((__int64)&KiCrashDumpContext);
          KiBugCheckRecoveryCleanupFromCrashDump(v4[0], v3);
        }
        if ( !KiRecoveryCheckpointsFailure && (int)KiSaveBugcheckRecoveryProgress(4) >= 0 )
        {
          ExRebootSystemForRecovery();
LABEL_14:
          KiRecoveryInProgress = 0;
          goto LABEL_16;
        }
      }
    }
  }
  KiRecordRecoveryFailure(5u);
LABEL_16:
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  if ( (byte_140F10D77 & 2) != 0 )
  {
    KeSetEvent(&KiBugcheckBlockingEvent, 0, 0);
  }
  else if ( (byte_140F10D77 & 4) != 0 )
  {
    KiSaveBugcheckRecoveryProgress(198);
    guard_dispatch_icall_no_overrides(0LL);
    HalReturnToFirmware(3);
  }
  return KiSaveBugcheckRecoveryProgress(197);
}
