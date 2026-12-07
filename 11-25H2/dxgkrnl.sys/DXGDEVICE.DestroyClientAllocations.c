/*
 * XREFs of ?DestroyClientAllocations@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?DestroyClientResourceUnsafe@DXGDEVICE@@AEAAXPEAVDXGRESOURCE@@@Z
 *     ?DrainClientAllocations@DXGDEVICE@@QEAAXXZ
 *     DxgkDestroyClientAllocation
 * Callees:
 *     ??_GDXGALLOCATION@@QEAAPEAXI@Z
 *     ?FreeAllocationHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?VmBusSendDestroyAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXIIIIPEAPEAVDXGALLOCATION@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVCOREDEVICEACCESS@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGDEVICE::DestroyClientAllocations(DXGDEVICE *this, struct DXGALLOCATION *a2)
{
  struct DXGALLOCATION *v2; // rdi
  struct DXGALLOCATION *v4; // rsi
  struct DXGALLOCATION *v5; // r15
  struct DXGALLOCATION *v6; // rbp
  __int64 v7; // rdx
  struct DXGALLOCATION *v8; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 )
  {
    v2 = a2;
    v8 = a2;
    v4 = a2;
    v5 = a2;
    do
    {
      v6 = (struct DXGALLOCATION *)*((_QWORD *)v5 + 8);
      v5 = v6;
      ADAPTER_RENDER::FreeAllocationHandleAndWaitForZeroReferences(this, v2, 0LL);
      if ( (*((_DWORD *)v4 + 18) & 1) != 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 264LL))(*((_QWORD *)v4 + 10));
        *((_DWORD *)v4 + 18) &= ~1u;
      }
      if ( (*((_BYTE *)this + 1917) & 1) != 0 && (*((_BYTE *)v2 + 128) & 4) != 0 )
      {
        DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
          (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4712LL),
          *(_DWORD *)(*((_QWORD *)this + 5) + 488LL),
          *((_DWORD *)this + 118),
          0,
          1u,
          &v8,
          (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1,
          0LL);
        *((_BYTE *)v2 + 128) &= ~4u;
      }
      if ( v4 )
      {
        DXGALLOCATION::`scalar deleting destructor'(v4, v7);
      }
      v8 = v6;
      v2 = v6;
      v4 = v6;
    }
    while ( v6 );
  }
}
