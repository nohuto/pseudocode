/*
 * XREFs of HalpInterruptSetProcessorStartContext
 * Callers:
 *     HalpInterruptStartProcessor
 *     HalpSetupRealModeResume
 * Callees:
 *     Feature_ProcessorStartupCacheFlushOptimization__private_IsEnabledDeviceUsageNoInline
 *     HalpInterruptIsProcessorCacheFlushOptimizationSupported
 *     KeForceEnableNx
 *     memmove
 */

__int64 __fastcall HalpInterruptSetProcessorStartContext(__int64 a1, const void *a2, char a3, int a4)
{
  int v6; // ebx
  __int64 i; // r8

  if ( a2 )
  {
    memmove((char *)HalpInterruptGlobalStartupBlock + 144, a2, 0x5C0uLL);
  }
  v6 = KeForceEnableNx() != 0;
  if ( HalpInterruptProcessorHidden )
  {
    v6 |= 4u;
  }
  if ( (unsigned int)Feature_ProcessorStartupCacheFlushOptimization__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( HalpInterruptIsProcessorCacheFlushOptimizationSupported() )
    {
      v6 |= 8u;
      if ( a4 != -1 )
      {
        for ( i = 0LL; (unsigned int)i < dword_140F90974; i = (unsigned int)(i + 1) )
        {
          if ( (a4 & *(_DWORD *)(qword_140F90978 + 8 * i + 4)) == *(_DWORD *)(qword_140F90978 + 8 * i) )
          {
            v6 |= 0x10u;
            break;
          }
        }
      }
    }
  }
  *((_DWORD *)HalpInterruptGlobalStartupBlock + 2) = v6;
  if ( a3 )
  {
    *((_QWORD *)HalpInterruptGlobalStartupBlock + 11) = HalpBlkTiledMemoryMapPa;
  }
  else
  {
    *((_QWORD *)HalpInterruptGlobalStartupBlock + 11) = (unsigned int)dword_140FC1E34;
  }
  return 0LL;
}
