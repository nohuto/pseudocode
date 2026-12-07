/*
 * XREFs of ?AddWaitToContext@CAdapter@@UEAAJII_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     DxgkKernelModeWaitForSynchronizationObjectFromGpu
 *     memset
 */

__int64 __fastcall CAdapter::AddWaitToContext(CAdapter *this, D3DKMT_HANDLE a2, int a3, UINT64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU v9; // [rsp+20h] [rbp-58h] BYREF
  int v10; // [rsp+90h] [rbp+18h] BYREF

  v10 = a3;
  memset(&v9, 0, sizeof(v9));
  v9.hContext = a2;
  v9.ObjectHandleArray = (const D3DKMT_HANDLE *)&v10;
  v9.ObjectCount = 1;
  v9.FenceValue = a4;
  return DxgkKernelModeWaitForSynchronizationObjectFromGpu(&v9, v6, v7);
}
