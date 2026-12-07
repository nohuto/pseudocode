/*
 * XREFs of ?SignalSwapchainFenceByKey@CAdapter@@QEAAJPEAX0_K_N@Z
 * Callers:
 *     ?SignalSwapchainFence@CAdapterCollection@@QEAAJPEAXAEBU_LUID@@0_K_N@Z
 * Callees:
 *     ?FreeSwapchainSyncContext@CAdapter@@AEAAXPEAUSwapchainSyncContext@1@@Z
 *     ?GetSyncContextForKey@CAdapter@@IEAAJPEAXPEAPEAUSwapchainSyncContext@1@@Z
 *     DxgkKernelModeWaitForSynchronizationObjectFromGpu
 *     DxgkSignalSynchronizationObjectFromGpuByReference
 *     memset
 */

__int64 __fastcall CAdapter::SignalSwapchainFenceByKey(
        UINT64 *this,
        void *a2,
        __int64 a3,
        unsigned __int64 a4,
        bool a5)
{
  int SyncContextForKey; // eax
  __int64 v9; // r8
  struct CAdapter::SwapchainSyncContext *v10; // rbx
  int v11; // edi
  UINT64 v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // r8
  struct CAdapter::SwapchainSyncContext *v16; // [rsp+20h] [rbp-78h] BYREF
  struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU v17; // [rsp+30h] [rbp-68h] BYREF

  v16 = 0LL;
  SyncContextForKey = CAdapter::GetSyncContextForKey((CAdapter *)this, a2, &v16);
  v10 = v16;
  v11 = SyncContextForKey;
  if ( SyncContextForKey >= 0 )
  {
    if ( !a5 || !*((_DWORD *)this + 14) || (v12 = this[11], *((_QWORD *)v16 + 2) == v12) )
    {
LABEL_7:
      v11 = DxgkSignalSynchronizationObjectFromGpuByReference(a3, a4, *((_DWORD *)v10 + 2));
      if ( v11 >= 0 )
      {
        return (unsigned int)v11;
      }
      goto LABEL_8;
    }
    memset(&v17, 0, sizeof(v17));
    v17.hContext = *((_DWORD *)v16 + 2);
    v17.ObjectCount = 1;
    v17.ObjectHandleArray = (const D3DKMT_HANDLE *)(this + 7);
    v17.FenceValue = v12;
    v11 = DxgkKernelModeWaitForSynchronizationObjectFromGpu(&v17, v13, v14);
    if ( v11 >= 0 )
    {
      *((_QWORD *)v10 + 2) = this[11];
      goto LABEL_7;
    }
  }
LABEL_8:
  if ( v10 )
  {
    CAdapter::FreeSwapchainSyncContext((CAdapter *)this, v10, v9);
  }
  return (unsigned int)v11;
}
