/*
 * XREFs of ?DestroyClientResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 * Callers:
 *     ?DestroyStagingBuffer@BLTQUEUE@@QEAAXXZ
 *     ?DestroyStagingBuffer@DXGPRESENT@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DrainClientResources@DXGDEVICE@@QEAAXXZ
 *     DxgkDestroyClientAllocation
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_GDXGRESOURCE@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DestroyClientAllocations@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?FreeResourceHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?VmBusSendDestroyAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXIIIIPEAPEAVDXGALLOCATION@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVCOREDEVICEACCESS@@@Z
 */

void __fastcall DXGDEVICE::DestroyClientResource(DXGDEVICE *this, struct DXGALLOCATION **a2)
{
  struct DXGALLOCATION *v4; // rdx
  struct DXGALLOCATION *v5; // rdx
  int v6; // r9d
  _BYTE v7[24]; // [rsp+40h] [rbp-18h] BYREF

  ADAPTER_RENDER::FreeResourceHandleAndWaitForZeroReferences(this, (struct DXGRESOURCE *)a2, 0LL);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v7, (struct DXGFASTMUTEX *const)(a2 + 10), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v7);
  DXGDEVICE::DestroyClientAllocations(this, a2[3]);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
  v4 = a2[5];
  if ( v4 )
  {
    *((_QWORD *)v4 + 4) = a2[4];
  }
  v5 = a2[4];
  if ( v5 )
  {
    *((_QWORD *)v5 + 5) = a2[5];
  }
  else if ( *((struct DXGALLOCATION ***)this + 7) == a2 )
  {
    *((_QWORD *)this + 7) = a2[5];
  }
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    v6 = *((_DWORD *)a2 + 5);
    if ( v6 )
    {
      DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
        (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4712LL),
        *(_DWORD *)(*((_QWORD *)this + 5) + 488LL),
        *((_DWORD *)this + 118),
        v6,
        0,
        0LL,
        (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1,
        0LL);
      *((_DWORD *)a2 + 5) = 0;
    }
  }
  DXGRESOURCE::`scalar deleting destructor'((DXGRESOURCE *)a2);
}
