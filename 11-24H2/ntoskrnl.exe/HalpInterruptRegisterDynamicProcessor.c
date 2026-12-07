/*
 * XREFs of HalpInterruptRegisterDynamicProcessor
 * Callers:
 *     HalRegisterDynamicProcessor
 * Callees:
 *     HalpInterruptModel
 */

__int64 __fastcall HalpInterruptRegisterDynamicProcessor(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  int v3; // r9d
  unsigned int v5; // r8d
  unsigned int v6; // edx
  ULONG_PTR v7; // rcx

  if ( (unsigned int)HalpInterruptModel(a1, a2, (unsigned int)a1, (unsigned int)a2) == 1 )
  {
    if ( !HalpInterruptPhysicalModeOnly
      && !HalpInterruptClusterModeEnabled
      && (unsigned int)HalpInterruptProcessorCount > HalpInterruptLogicalFlatLimit )
    {
      return 3221225496LL;
    }
    if ( HalpInterruptPackagesStarted <= v2 )
    {
      if ( HalpInterruptPackagesStarted < v2 )
      {
        return 0LL;
      }
      v5 = 0;
      v6 = ~(KeGetCurrentPrcb()->LogicalProcessorsPerCore * KeGetCurrentPrcb()->CoresPerPhysicalProcessor - 1);
      while ( v5 < (unsigned int)HalpInterruptProcessorCount )
      {
        v7 = HalpInterruptProcessorState + ((unsigned __int64)v5 << 6);
        if ( *(_BYTE *)(v7 + 13) && (v6 & *(_DWORD *)(v7 + 8)) == (v3 & v6) )
        {
          return 0LL;
        }
        ++v5;
      }
    }
  }
  return 3221225473LL;
}
