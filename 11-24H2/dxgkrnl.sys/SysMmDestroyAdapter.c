/*
 * XREFs of ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 *     DpiFdoHandleRemoveDevice
 *     DpiFdoInitializeFdo
 *     DpiKsrStopAdapter
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?SmmDeinitializeIommu@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmIommuDeleteDevice@@YAJPEAU_IOMMU_DMA_DEVICE@@@Z
 *     ?SysMmCreateLiveDump@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 */

void __fastcall SysMmDestroyAdapter(struct SYSMM_ADAPTER *a1, __int64 a2)
{
  _QWORD *v2; // r9
  __int64 i; // rdi
  struct SYSMM_LOGICAL_BLOCK *v5; // rdx
  struct SYSMM_LOGICAL_ALLOCATOR *v6; // rcx
  __int64 j; // rdi
  __int64 v8; // r14
  struct _IOMMU_DMA_DEVICE *v9; // rcx
  struct _IOMMU_DMA_DEVICE *v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-18h]

  v2 = (_QWORD *)((char *)a1 + 40);
  if ( (_QWORD *)*v2 != v2 )
  {
    if ( (dword_14016C800 & 0x20) != 0 )
    {
      WdLogSingleEntry5(0LL, 484LL, 6LL, (__int64)a1, (__int64)v2, 0LL);
      WdLogGlobalForLineNumber = 770;
    }
    else
    {
      SysMmCreateLiveDump((__int64)a1, a2, (__int64)a1, (__int64)v2, v11, 1u);
    }
  }
  if ( *((_QWORD *)a1 + 50) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 7); i = (unsigned int)(i + 1) )
    {
      v5 = *(struct SYSMM_LOGICAL_BLOCK **)(*((_QWORD *)a1 + 50) + 24 * i + 16);
      if ( v5 )
      {
        SmmFreeLogicalAddress(*((struct SYSMM_LOGICAL_ALLOCATOR **)a1 + 48), v5);
      }
    }
    ExFreePoolWithTag(*((PVOID *)a1 + 50), 0);
  }
  SmmDeinitializeIommu(a1);
  v6 = (struct SYSMM_LOGICAL_ALLOCATOR *)*((_QWORD *)a1 + 48);
  if ( v6 )
  {
    SmmDestroyLogicalAllocator(v6);
  }
  if ( *((_QWORD *)a1 + 49) )
  {
    for ( j = 0LL; (unsigned int)j < *((_DWORD *)a1 + 6); j = (unsigned int)(j + 1) )
    {
      v8 = *((_QWORD *)a1 + 49);
      v9 = *(struct _IOMMU_DMA_DEVICE **)(v8 + 24 * j);
      if ( v9 )
      {
        SmmIommuDeleteDevice(v9);
        *(_QWORD *)(v8 + 24 * j) = 0LL;
      }
      v10 = *(struct _IOMMU_DMA_DEVICE **)(v8 + 24 * j + 8);
      if ( v10 )
      {
        SmmIommuDeleteDevice(v10);
        *(_QWORD *)(v8 + 24 * j + 8) = 0LL;
      }
    }
    ExFreePoolWithTag(*((PVOID *)a1 + 49), 0);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
}
