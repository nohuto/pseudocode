/*
 * XREFs of DxgkDestroyClientAllocation
 * Callers:
 *     ?DestroyAllocation@DXGCONTEXT@@QEAAJIPEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkCddDestroyAllocation@@YAJII@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?DestroyClientAllocations@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?DestroyClientResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?RemoveAllocationFromList@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@H@Z
 */

void __fastcall DxgkDestroyClientAllocation(
        __int64 a1,
        struct _KTHREAD **a2,
        unsigned int a3,
        struct DXGALLOCATION **a4,
        struct DXGALLOCATION **a5)
{
  __int64 v7; // rsi
  struct DXGALLOCATION *v8; // rbx

  if ( a5 )
  {
    DXGDEVICE::DestroyClientResource(a2, a5);
  }
  else if ( a3 )
  {
    v7 = a3;
    do
    {
      v8 = *a4;
      DXGDEVICE::RemoveAllocationFromList((DXGDEVICE *)a2, *a4, 0);
      DXGDEVICE::DestroyClientAllocations((DXGDEVICE *)a2, v8);
      ++a4;
      --v7;
    }
    while ( v7 );
  }
}
