/*
 * XREFs of ?GetKernelDeviceHandle@CD3DDevice@@QEBAIXZ
 * Callers:
 *     ?CheckPresentCompleted@CPresentStats@CDummyRemotingSwapChain@@QEAA_NPEAVCD3DDevice@@I@Z
 *     ?GetPresentStatisticsDWM@CDummyRemotingSwapChain@@UEAAJPEAUDXGI_FRAME_STATISTICS_DWM@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::GetKernelDeviceHandle(CD3DDevice *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 66);
  v5 = 4;
  v2 = 0;
  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, GUID *, int *, unsigned int *))(*(_QWORD *)v1 + 40LL))(
         v1,
         &`CD3DDevice::GetKernelDeviceHandle'::`2'::GUID_KMT_HANDLE,
         &v5,
         &v4) >= 0 )
  {
    return v4;
  }
  return v2;
}
