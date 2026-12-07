/*
 * XREFs of HalpMmAllocateMemoryInternal
 * Callers:
 *     EmonAllocateCounters
 *     ExtEnvAllocateMemory
 *     ExtEnvRegisterIommu
 *     HalpAllocateNumaConfigData
 *     HalpBlkAllocateShadowData
 *     HalpCopyDebugDescriptor
 *     HalpExtInitExtensions
 *     HalpExtRegisterResourceDescriptor
 *     HalpInitializeInterrupts
 *     HalpInitializeTimers
 *     HalpInterruptInitializeIpis
 *     HalpInterruptParseMadt
 *     HalpInterruptRegisterController
 *     HalpInterruptRegisterLine
 *     HalpIommuAddDebuggerException
 *     HalpIommuCreateDmarPageTable
 *     HalpIommuProcessReservationsInternal
 *     HalpMmAllocateMemory
 *     HalpMmAllocatePerProcessorMemory
 *     HalpNumaInitializeHmaConfiguration
 *     HalpNumaInitializeStaticConfiguration
 *     HalpPowerInitNvsRegionData
 *     HalpRegisterDmaController
 *     HalpSetupAcpiPhase0
 *     HalpTimerRegister
 *     HalRegisterPermanentAddressUsage
 *     HalSocRequestApi
 * Callees:
 *     HalpAllocPhysicalMemoryEx
 *     HalpMap
 *     KeBugCheckEx
 */

__int64 __fastcall HalpMmAllocateMemoryInternal(int a1, unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  unsigned int v5; // edi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx

  if ( !HalpMmLoaderBlock || KeGetPcr()->Prcb.Number )
  {
    KeBugCheckEx(0x5Cu, 0x8000uLL, 0x8675309uLL, 0LL, 0LL);
  }
  if ( a2 > 1 )
  {
    return 0LL;
  }
  v3 = (a1 + 7) & 0xFFFFFFF8;
  if ( HalpMmLeftoverMemorySize >= v3 )
  {
    result = HalpMmLeftoverMemory;
    HalpMmLeftoverMemory += v3;
    HalpMmLeftoverMemorySize -= v3;
    return result;
  }
  v5 = (v3 + 4095) >> 12;
  v6 = HalpAllocPhysicalMemoryEx(HalpMmLoaderBlock, 0LL, v5, 0, 0LL);
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = HalpMap(v6, v5, a2 == 1, 0, 4u, 0LL);
  if ( v7 )
  {
    HalpMmLeftoverMemory = v7 + v3;
    HalpMmLeftoverMemorySize = (v5 << 12) - v3;
  }
  return v7;
}
