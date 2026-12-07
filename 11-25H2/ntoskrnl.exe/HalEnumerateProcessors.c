/*
 * XREFs of HalEnumerateProcessors
 * Callers:
 *     HvlpSelectLpSet
 *     KiComputeEstimatedMaximumProcessors
 * Callees:
 *     HalpInterruptModel
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 __fastcall HalEnumerateProcessors(unsigned int a1)
{
  _DWORD *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int MaximumRegisteredProcessorCount; // eax

  v2 = (_DWORD *)HalpInterruptProcessorState;
  v3 = 1;
  v4 = 1LL;
  v5 = ~(KeGetCurrentPrcb()->LogicalProcessorsPerCore * KeGetCurrentPrcb()->CoresPerPhysicalProcessor - 1);
  v6 = (unsigned int)v5 & *(_DWORD *)(HalpInterruptProcessorState + 8);
  if ( (unsigned int)HalpInterruptProcessorCount > 1 )
  {
    v2 = (_DWORD *)(HalpInterruptProcessorState + 72);
    do
    {
      v7 = v5 & *v2;
      if ( (_DWORD)v6 != v7 )
      {
        v4 = (unsigned int)(v4 + 1);
        v6 = v7;
        if ( (unsigned int)v4 > a1 )
        {
          break;
        }
      }
      ++v3;
      v2 += 16;
    }
    while ( v3 < (unsigned int)HalpInterruptProcessorCount );
  }
  if ( HalpInterruptProcessorCap && HalpInterruptProcessorCap < v3 )
  {
    v3 = HalpInterruptProcessorCap;
  }
  v8 = HalpInterruptModel(v2, v4, v5, v6);
  if ( v8 != 1 )
  {
    v10 = (unsigned int)(v8 - 2);
    if ( (unsigned int)v10 > 2 )
    {
      v3 = 1;
    }
  }
  MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount(v10, v9, v11, v12);
  if ( v3 >= MaximumRegisteredProcessorCount )
  {
    return MaximumRegisteredProcessorCount;
  }
  return v3;
}
