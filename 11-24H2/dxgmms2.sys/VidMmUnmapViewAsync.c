/*
 * XREFs of ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 * Callers:
 *     ?LockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJPEBUVIDMM_GLOBAL_ALLOC@@W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@_K3@Z
 *     ?UnlockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJ_K0@Z
 *     ?Unmap@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?UnmapExternal@VIDMM_RECYCLE_MULTIRANGE@@QEAAXPEAX@Z
 *     ?UnmapViewOfAllocation@VIDMM_PROCESS_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 *     ?UnmapViewOfAllocationExternal@VIDMM_PROCESS_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_LOCAL_ALLOC@@PEAX@Z
 *     ?ZeroMultirangeMemory@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callees:
 *     ?VidMmQueueAsyncOperation@@YAHPEAU_VIDMM_ASYNC_OPERATION@@@Z
 *     ?VidMmUnmapView@@YAXPEAU_EPROCESS@@PEAX@Z
 *     McTemplateK0ppp_EtwWriteTransfer
 *     memset
 */

void __fastcall VidMmUnmapViewAsync(struct _EPROCESS *a1, PVOID Object, void *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD v10[10]; // [rsp+30h] [rbp-58h] BYREF

  memset(v10, 0, 0x48uLL);
  if ( (byte_140082241 & 1) != 0 )
  {
    McTemplateK0ppp_EtwWriteTransfer(v6, &BeginVidMmUnmapViewAsync, v7, a1, Object, a3);
  }
  ObfReferenceObject(Object);
  v10[8] = 0LL;
  LODWORD(v10[4]) = 2;
  v10[5] = a1;
  v10[6] = Object;
  v10[7] = a3;
  if ( a1 )
  {
    v10[8] = PsGetProcessDxgProcess((__int64)a1);
  }
  if ( !(unsigned int)VidMmQueueAsyncOperation((struct _VIDMM_ASYNC_OPERATION *)v10) )
  {
    VidMmUnmapView(a1, a3);
    ObfDereferenceObject(Object);
    if ( (byte_140082241 & 1) != 0 )
    {
      McTemplateK0ppp_EtwWriteTransfer(v8, &EndVidMmUnmapViewAsync, v9, a1, Object, a3);
    }
  }
}
