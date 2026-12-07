/*
 * XREFs of IsNvmeControllerGone
 * Callers:
 *     NvmeCompleteSubmissionQueueRequests
 *     NvmeControllerDetectCommandTimeout
 *     NvmeControllerReset
 *     NvmeControllerResetRecovery
 *     WaitForNVMeCommandCompleteWithCustomTimeout
 * Callees:
 *     <none>
 */

bool __fastcall IsNvmeControllerGone(__int64 a1)
{
  __int64 v1; // rdx

  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 400LL) + 184LL) & 0x40000000) != 0 )
  {
    v1 = *(_QWORD *)(*(_QWORD *)(a1 + 920) + 40LL);
    if ( !FeatureFixTRIMAddSCSIPassthrough )
    {
      return v1 == -1;
    }
    if ( v1 == -1 )
    {
      *(_BYTE *)(a1 + 1228) = 1;
      return 1;
    }
  }
  return 0;
}
