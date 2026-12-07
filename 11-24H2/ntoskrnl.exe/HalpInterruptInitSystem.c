/*
 * XREFs of HalpInterruptInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     Feature_ProcessorStartupCacheFlushOptimization__private_IsEnabledDeviceUsageNoInline
 *     HalpInitializeInterruptsBspLate
 *     HalpInitializeInterruptsPn
 *     HalpInterruptAllocateCacheDomainTable
 *     HalpInterruptBuildGlobalStartupStub
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptInitDiscard
 *     HalpInterruptInitializeGlobals
 *     HalpInterruptInitPowerManagement
 *     HalpInterruptModel
 *     HalpPreAllocateKInterrupts
 *     KeBugCheckEx
 */

__int64 __fastcall HalpInterruptInitSystem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 result; // rax

  v4 = 0;
  if ( (int)a1 <= 16 )
  {
    if ( (_DWORD)a1 == 16 )
    {
      HalpInterruptRegistrationAllowed = 0;
    }
    else if ( (_DWORD)a1 )
    {
      switch ( (_DWORD)a1 )
      {
        case 4:
          HalpInitializeInterruptsPn(a1, a2, a3, a4);
          break;
        case 7:
          HalpInterruptInitializeGlobals();
          break;
        case 9:
          HalpInterruptInitDiscard(a3);
          break;
        case 0xB:
          _enable();
          break;
      }
    }
    else
    {
      off_140E009F0[0] = (__int64 (__fastcall *)())HaliAddInterruptRemapping;
      off_140E009F8[0] = (__int64 (__fastcall *)())HaliRemoveInterruptRemapping;
      off_140E00A28[0] = (__int64 (__fastcall *)())HalpInterruptGetIdentifiers;
      off_140E00A68[0] = (__int64 (__fastcall *)())xHalQueryProcessorRestartEntryPoint;
      off_140E00AC8[0] = (__int64 (__fastcall *)())HalpInterruptSetDestination;
      off_140E00B98[0] = (__int64 (__fastcall *)())HalpConnectThermalInterrupt;
      off_140E00BD8[0] = (__int64 (__fastcall *)())HalpPreprocessNmi;
    }
    return v4;
  }
  if ( (_DWORD)a1 != 17 )
  {
    if ( (_DWORD)a1 != 19 )
    {
      if ( (_DWORD)a1 == 21 )
      {
        if ( HalpInterruptLastProblem && HalpInterruptLastProblem != 14 )
        {
          KeBugCheckEx(
            0x5Cu,
            0x203uLL,
            *(int *)(HalpInterruptController + 240),
            HalpInterruptController,
            HalpInterruptLastProblem);
        }
      }
      else if ( (_DWORD)a1 == 29 )
      {
        return (unsigned int)HalpInterruptInitPowerManagement();
      }
      return v4;
    }
LABEL_25:
    if ( (unsigned int)HalpInterruptModel(a1, a2, a3, a4) == 1 )
    {
      HalpInterruptEnableNmi();
    }
    if ( (HalpFeatureBits & 1) != 0 )
    {
      HalpInterruptEnablePerformanceEvents(0LL);
    }
    return v4;
  }
  HalpPreAllocateKInterrupts(a1, a2, a3, a4);
  HalpInitializeInterruptsBspLate(v6, v5, v7, v8);
  if ( (unsigned int)Feature_ProcessorStartupCacheFlushOptimization__private_IsEnabledDeviceUsageNoInline() )
  {
    HalpInterruptAllocateCacheDomainTable();
  }
  result = HalpInterruptBuildGlobalStartupStub(v9);
  v4 = result;
  if ( (int)result >= 0 )
  {
    goto LABEL_25;
  }
  return result;
}
