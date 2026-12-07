/*
 * XREFs of VfFaultsInitPhase0
 * Callers:
 *     VfInitSystemNoRebootNeeded
 *     VfRlrsEntry
 * Callees:
 *     ExAllocatePool3
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     VfFaultsAddAllApps
 *     VfFaultsAddAllTags
 */

void VfFaultsInitPhase0()
{
  __int64 v0; // rax
  KIRQL v1; // al
  KIRQL v2; // al

  ViFaultInjectionLock = 0LL;
  v0 = (unsigned int)ViFaultTracesLength;
  ViRequiredTimeSinceBootInMsecs = 60000LL * (unsigned int)VfFaultInjectionBootMinutes;
  if ( (unsigned int)ViFaultTracesLength > 0x101000 )
  {
    v0 = 1052672LL;
    ViFaultTracesLength = 1052672;
  }
  ViFaultTraces = ExAllocatePool3(POOL_FLAG_NON_PAGED, 72 * v0, 'ttlF', &VfExtendedParameters, 1u);
  v1 = KeAcquireSpinLockRaiseToDpc(&ViFaultInjectionLock);
  ViHaveFaultTags = 0;
  qword_140F04798 = (__int64)&ViFaultTagsList;
  ViFaultTagsList = &ViFaultTagsList;
  KeReleaseSpinLock(&ViFaultInjectionLock, v1);
  if ( VerifierFaultTagsBufferSize != -1 && (unsigned int)(VerifierFaultTagsBufferSize - 2) <= 0xFE )
  {
    VfFaultsAddAllTags(VerifierFaultTagsBuffer, ((unsigned __int64)(unsigned int)VerifierFaultTagsBufferSize - 2) >> 1);
  }
  v2 = KeAcquireSpinLockRaiseToDpc(&ViFaultInjectionLock);
  qword_140F04668 = (__int64)&ViFaultApplicationsList;
  ViFaultApplicationsList = &ViFaultApplicationsList;
  KeReleaseSpinLock(&ViFaultInjectionLock, v2);
  if ( VerifierFaultApplicationsBufferSize != -1 && (unsigned int)(VerifierFaultApplicationsBufferSize - 2) <= 0xFE )
  {
    VfFaultsAddAllApps(
      VerifierFaultApplicationsBuffer,
      ((unsigned __int64)(unsigned int)VerifierFaultApplicationsBufferSize - 2) >> 1);
  }
  ViFaultsInitialized = 1;
}
