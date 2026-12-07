/*
 * XREFs of VfFaultsInjectResourceFailure
 * Callers:
 *     VerifierIoAllocateDriverObjectExtension
 *     VerifierIoAllocateErrorLogEntry
 *     VerifierIoAllocateIrp
 *     VerifierIoAllocateMdl
 *     VerifierIoAllocateWorkItem
 *     VerifierIoSetCompletionRoutineEx
 *     VerifierMmAllocateContiguousMemory
 *     VerifierMmAllocateContiguousMemorySpecifyCache
 *     VerifierMmAllocateContiguousMemorySpecifyCacheNode
 *     VerifierMmAllocateContiguousNodeMemory
 *     VerifierMmAllocateMappingAddress
 *     VerifierMmAllocateNodePagesForMdlEx
 *     VerifierMmAllocateNonCachedMemory
 *     VerifierMmAllocatePagesForMdl
 *     VerifierMmAllocatePagesForMdlEx
 *     VerifierMmCreateMdl
 *     VerifierMmMapIoSpace
 *     VerifierMmMapLockedPagesSpecifyCache
 *     VfFaultsInjectPoolAllocationFailure
 *     VfRlrsKeInjectStatusAlerted
 *     ViRlrsMmProbeAndLockProcessPages_Entry
 * Callees:
 *     VfFaultsIsSystemSufficientlyBooted
 *     VfRandomGetNumber
 *     ViFaultsInjectionNotification
 *     ViFaultsIsCurrentAppTarget
 */

__int64 __fastcall VfFaultsInjectResourceFailure(int a1)
{
  ULONG v3; // edi
  unsigned int v4; // esi
  __int64 v5; // rdx

  if ( !ViFaultsInitialized )
  {
    ++ViFaultsDecisions;
    return 0LL;
  }
  if ( ViFaultsDisabled )
  {
    ++dword_140FFFFAC;
    return 0LL;
  }
  v3 = VfFaultInjectionProbability;
  v4 = VfFaultInjectionMaxProbability;
  if ( !VfFaultInjectionProbability
    || VfFaultInjectionProbability > (unsigned int)VfFaultInjectionMaxProbability
    || !(unsigned int)VfFaultsIsSystemSufficientlyBooted()
    || !a1 && ViHaveFaultTags && !ViFaultsForceAllAPIs
    || !ViFaultsIsCurrentAppTarget() )
  {
    return 0LL;
  }
  if ( VfRandomGetNumber(0, v4) >= v3 )
  {
    ++dword_140FFFF9C;
    if ( v3 != 600 || v4 != 10000 || (SharedUserData.TickCount.LowPart & 0x7FFF) >= 0x400 )
    {
      return 0LL;
    }
    ++dword_140FFFFA0;
  }
  else
  {
    ++dword_140FFFF98;
  }
  ViFaultsInjectionNotification(a1 != 0 ? 3 : 1, v5);
  return 1LL;
}
