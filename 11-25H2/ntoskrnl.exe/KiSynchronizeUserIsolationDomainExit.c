/*
 * XREFs of KiSynchronizeUserIsolationDomainExit
 * Callers:
 *     KiAlignmentFault
 *     KiApcInterrupt
 *     KiBoundFault
 *     KiBreakpointTrap
 *     KiControlProtectionFault
 *     KiDebugServiceTrap
 *     KiDivideErrorFault
 *     KiDoubleFaultAbort
 *     KiDpcInterrupt
 *     KiFloatingErrorFault
 *     KiGeneralProtectionFault
 *     KiHvInterrupt
 *     KiInvalidOpcodeFault
 *     KiInvalidTssFault
 *     KiIpiInterrupt
 *     KiNpxNotAvailableFault
 *     KiNpxSegmentOverrunAbort
 *     KiOverflowTrap
 *     KiPageFault
 *     KiRaiseAssertion
 *     KiRaiseSecurityCheckFailure
 *     KiSegmentNotPresentFault
 *     KiStackFault
 *     KiSwInterrupt
 *     KiSystemCall32
 *     KiSystemCall32Shadow
 *     KiSystemCall64
 *     KiVirtualizationException
 *     KiVmbusInterrupt0
 *     KiVmbusInterrupt1
 *     KiVmbusInterrupt2
 *     KiVmbusInterrupt3
 *     KiXmmException
 *     KxDebugTrapOrFault
 *     KxIsrLinkage
 *     KxMcheckAlternateReturn
 *     KyStartUserThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiSendSoftwareInterrupt
 */

struct _KPRCB *KiSynchronizeUserIsolationDomainExit()
{
  struct _KPRCB *result; // rax
  __int64 CoreControlBlockIndex; // rdi
  _KCORE_CONTROL_BLOCK_SHADOW *CoreControlBlockShadow; // rbx
  unsigned int v3; // esi
  int v4; // edx
  int v5; // ecx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  result = KeGetCurrentPrcb();
  CoreControlBlockIndex = result->CoreControlBlockIndex;
  CoreControlBlockShadow = result->CoreControlBlock->CoreControlBlockShadow;
  if ( CoreControlBlockShadow->CurrentIsolationDomain )
  {
    v3 = 0;
    if ( CoreControlBlockShadow->TotalProcessors == 1 )
    {
      CoreControlBlockShadow->CurrentIsolationDomain = 0LL;
    }
    else
    {
      v6 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)CoreControlBlockShadow, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v6);
        }
        while ( CoreControlBlockShadow->Lock );
      }
      if ( CoreControlBlockShadow->NextIsolationDomain == 1 )
      {
        CoreControlBlockShadow->NextIsolationDomain = 0LL;
      }
      v4 = (unsigned __int8)(CoreControlBlockShadow->NewDomainProcessors + 1);
      result = (struct _KPRCB *)CoreControlBlockShadow->TotalProcessors;
      v5 = v4 + CoreControlBlockShadow->IdleProcessors;
      CoreControlBlockShadow->NewDomainProcessors = v4;
      if ( (_DWORD)result == v5 )
      {
        CoreControlBlockShadow->CurrentIsolationDomain = 0LL;
        CoreControlBlockShadow->NewDomainProcessors = 0;
        CoreControlBlockShadow->NextIsolationDomain = 1LL;
        _InterlockedAnd64((volatile signed __int64 *)CoreControlBlockShadow, 0LL);
      }
      else
      {
        CoreControlBlockShadow->ProcessorStates[CoreControlBlockIndex].AllState = 2;
        _InterlockedAnd64((volatile signed __int64 *)CoreControlBlockShadow, 0LL);
        if ( CoreControlBlockShadow->TotalProcessors )
        {
          do
          {
            if ( (CoreControlBlockShadow->ProcessorStates[v3].AllState & 3) == 0 )
            {
              KiSendSoftwareInterrupt(CoreControlBlockShadow->InterruptTargets[v3], 1);
            }
            ++v3;
          }
          while ( v3 < CoreControlBlockShadow->TotalProcessors );
        }
        for ( result = (struct _KPRCB *)CoreControlBlockShadow->CurrentIsolationDomain;
              result;
              result = (struct _KPRCB *)CoreControlBlockShadow->CurrentIsolationDomain )
        {
          _mm_pause();
        }
        CoreControlBlockShadow->ProcessorStates[CoreControlBlockIndex].AllState = 0;
      }
    }
  }
  return result;
}
