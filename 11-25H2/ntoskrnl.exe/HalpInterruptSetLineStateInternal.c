/*
 * XREFs of HalpInterruptSetLineStateInternal
 * Callers:
 *     HalDisableInterrupt
 *     HalpConnectThermalInterrupt
 *     HalpInitializeCmciVector
 *     HalpInitializeDeferredErrorVector
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptMaskAcpi
 *     HalpInterruptMaskLevelTriggeredLines
 *     HalpInterruptRemapFixedLines
 *     HalpInterruptRestoreClock
 *     HalpInterruptRestoreController
 *     HalpInterruptServiceActiveBoth
 *     HalpInterruptSetDestinationInternal
 *     HalpInterruptSetLineState
 *     HalpInterruptSetRemappedDestinationHv
 *     HalpMaskInterrupt
 *     HalpUnmaskInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptSetLineStateInternal(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v5; // eax
  int v6; // r8d
  bool v8; // bl

  v3 = *(_DWORD *)(a3 + 12);
  if ( (v3 & 0x10) == 0 || (v3 & 0x20) != 0 )
  {
    v5 = v3 & 0xFFFFFFFE;
  }
  else
  {
    v5 = v3 | 1;
  }
  *(_DWORD *)(a3 + 12) = v5;
  if ( (*(_DWORD *)(a1 + 244) & 0x200) != 0 )
  {
    v8 = HalpDisableInterrupts();
    v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 16));
    if ( v8 )
    {
      _enable();
    }
  }
  else
  {
    v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 16));
  }
  if ( v6 < 0 )
  {
    HalpInterruptSetProblemEx(a1, 7, v6, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c", 0xC7Cu);
  }
  return (unsigned int)v6;
}
