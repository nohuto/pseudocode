/*
 * XREFs of ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 * Callers:
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 *     ?ReportVaAllocatorState@CVirtualAddressAllocator@@QEAAXXZ
 *     VidMmReportContextAllocList
 *     VidMmReportDmaPoolState
 *     VidMmReportMultiAlloc
 *     VidSchCreateProcess
 * Callees:
 *     Feature_Servicing_GraphicsKernel_StabilityImprovements__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGPROCESS::GetProcessID(DXGPROCESS *this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v3; // rdx
  bool v4; // zf
  __int64 v5; // rax

  IsEnabledDeviceUsageNoInline = Feature_Servicing_GraphicsKernel_StabilityImprovements__private_IsEnabledDeviceUsageNoInline();
  v3 = 0LL;
  v4 = IsEnabledDeviceUsageNoInline == 0;
  v5 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    return *(_QWORD *)(v5 + 80);
  }
  if ( v5 )
  {
    return *(_QWORD *)(v5 + 80);
  }
  return v3;
}
