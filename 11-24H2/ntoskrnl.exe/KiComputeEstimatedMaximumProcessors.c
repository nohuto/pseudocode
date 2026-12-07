/*
 * XREFs of KiComputeEstimatedMaximumProcessors
 * Callers:
 *     KeStartAllProcessors
 * Callees:
 *     HalEnumerateProcessors
 *     HalQueryMaximumProcessorCount
 */

__int64 __fastcall KiComputeEstimatedMaximumProcessors(unsigned int *a1, unsigned int *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int MaximumProcessorCount; // eax
  unsigned int v12; // ecx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v14; // edx
  unsigned int v15; // ecx
  bool v16; // zf
  __int64 result; // rax

  v6 = HalEnumerateProcessors(KeRegisteredProcessors);
  MaximumProcessorCount = HalQueryMaximumProcessorCount(v8, v7, v9, v10);
  if ( KeBootprocSpecified && KeBootprocSpecified < v6 )
  {
    v6 = KeBootprocSpecified;
  }
  if ( MaximumProcessorCount > 0x800 )
  {
    MaximumProcessorCount = 2048;
  }
  v12 = KiMaximumGroupSize * (unsigned __int16)KiMaximumGroups;
  if ( MaximumProcessorCount <= v12 )
  {
    v12 = MaximumProcessorCount;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v14 = KeRegisteredProcessors * CurrentPrcb->CoresPerPhysicalProcessor * CurrentPrcb->LogicalProcessorsPerCore;
  if ( v12 <= v14 )
  {
    v14 = v12;
  }
  if ( KeNumprocSpecified && KeNumprocSpecified < v14 )
  {
    v14 = KeNumprocSpecified;
  }
  v15 = v14;
  if ( v6 <= v14 )
  {
    v15 = v6;
  }
  if ( !KeDynamicPartitioningSupported )
  {
    v14 = v15;
  }
  *a1 = v15;
  v16 = KeMaxprocSpecified == 0;
  result = v14;
  *a2 = v14;
  if ( !v16 )
  {
    result = 2048LL;
  }
  *a3 = result;
  return result;
}
