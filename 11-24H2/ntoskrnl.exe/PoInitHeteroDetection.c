/*
 * XREFs of PoInitHeteroDetection
 * Callers:
 *     KeStartAllProcessors
 * Callees:
 *     KeBugCheckEx
 *     KiAllocateHeteroConfigBuffer
 *     KiInitializeWpsWorkloadClasses
 *     PpmHeteroInitializeAmdWpsSupport
 *     PpmHeteroInitializeIntelWpsSupport
 *     PpmHeteroInitializeWpsSimSupport
 *     PpmInitHeteroEngine
 *     PpmUpdateArchitecturalEfficiencyClass
 */

char PoInitHeteroDetection()
{
  struct _KPRCB *CurrentPrcb; // rax
  char v1; // bl
  unsigned __int8 CpuVendor; // al
  __int64 v3; // rcx
  int HeteroConfigBuffer; // eax

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = 1;
  if ( PpmWpsSimulationOverride )
  {
    PpmHeteroInitializeWpsSimSupport();
  }
  else
  {
    CpuVendor = CurrentPrcb->CpuVendor;
    if ( CpuVendor == 2 )
    {
      PpmHeteroInitializeIntelWpsSupport();
    }
    else if ( CpuVendor == 1 )
    {
      PpmHeteroInitializeAmdWpsSupport();
    }
  }
  if ( (int)PpmInitHeteroEngine() < 0 )
  {
    return 0;
  }
  PpmUpdateArchitecturalEfficiencyClass();
  KiInitializeWpsWorkloadClasses(v3);
  HeteroConfigBuffer = KiAllocateHeteroConfigBuffer();
  if ( HeteroConfigBuffer < 0 )
  {
    KeBugCheckEx(0x32u, HeteroConfigBuffer, 0xDuLL, 0LL, 0LL);
  }
  return v1;
}
