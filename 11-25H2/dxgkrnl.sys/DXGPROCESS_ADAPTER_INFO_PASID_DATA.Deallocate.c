/*
 * XREFs of ?Deallocate@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAXXZ
 * Callers:
 *     ?DestroyAdapterInfo@DXGPROCESS@@QEAAXPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@@Z
 *     ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     ?SysMmDestroyPasidDevice@@YAJPEAU_IOMMU_DMA_PASID_DEVICE@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGPROCESS_ADAPTER_INFO_PASID_DATA::Deallocate(DXGPROCESS_ADAPTER_INFO_PASID_DATA *this)
{
  DXGPROCESS_ADAPTER_INFO_PASID_DATA *v2; // rcx
  unsigned int v3; // ecx
  __int64 i; // rdi
  __int64 v5; // rdx

  if ( *((_QWORD *)this + 4) )
  {
    v3 = *((_DWORD *)this + 4);
    for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
    {
      if ( *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i) )
      {
        if ( SmmUseIommuV3Interface() )
        {
          ((void (*)(void))SmmGlobal.V3.DetachPasidDevice)();
        }
        SysMmDestroyPasidDevice(*(struct _IOMMU_DMA_PASID_DEVICE **)(*((_QWORD *)this + 4) + 8 * i));
        *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i) = 0LL;
      }
      v3 = *((_DWORD *)this + 4);
    }
    if ( *((_QWORD *)this + 5) )
    {
      if ( SmmUseIommuV3Interface() )
      {
        ((void (__fastcall *)(__int64))SmmGlobal.V1.DeleteDomain)(v5);
        v3 = *((_DWORD *)this + 4);
      }
      *((_QWORD *)this + 5) = 0LL;
    }
    if ( v3 > 1 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 4));
      *((_QWORD *)this + 4) = 0LL;
    }
  }
  v2 = (DXGPROCESS_ADAPTER_INFO_PASID_DATA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    if ( v2 != this )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
      *((_QWORD *)this + 3) = 0LL;
    }
  }
}
