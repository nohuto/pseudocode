/*
 * XREFs of ?SignalTokenSync@CAdapter@@UEAAJPEAX_K_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     DxgkKernelModeWaitForSynchronizationObjectFromGpu
 *     DxgkSignalSynchronizationObjectFromGpuByReference
 *     memset
 */

__int64 __fastcall CAdapter::SignalTokenSync(CAdapter *this, __int64 a2, unsigned __int64 a3, char a4)
{
  UINT64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 result; // rax
  struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU v11; // [rsp+20h] [rbp-58h] BYREF

  if ( a4 )
  {
    v7 = *((_QWORD *)this + 11);
    if ( *((_QWORD *)this + 10) != v7 )
    {
      memset(&v11, 0, sizeof(v11));
      v11.hContext = *((_DWORD *)this + 18);
      v11.ObjectHandleArray = (const D3DKMT_HANDLE *)((char *)this + 56);
      v11.ObjectCount = 1;
      v11.FenceValue = v7;
      result = DxgkKernelModeWaitForSynchronizationObjectFromGpu(&v11, v8, v9);
      if ( (int)result < 0 )
      {
        return result;
      }
      *((_QWORD *)this + 10) = *((_QWORD *)this + 11);
    }
  }
  return DxgkSignalSynchronizationObjectFromGpuByReference(a2, a3, *((_DWORD *)this + 18));
}
