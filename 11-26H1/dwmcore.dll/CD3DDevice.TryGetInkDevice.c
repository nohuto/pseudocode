/*
 * XREFs of ?TryGetInkDevice@CD3DDevice@@QEAAPEAUID3D12Device@@XZ
 * Callers:
 *     ?CheckHostComputeScribbleSupport@CSuperWetInkManager@@AEAAJAEBUVailSuperWetStroke@1@PEA_N@Z
 *     ?EnsureLocalSuperWetResources@CSuperWetInkManager@@AEAAJPEAVIMonitorTarget@@PEA_N@Z
 * Callees:
 *     ?EnsureBeginCreateD3D12Resources@CD3DDevice@@AEAAJXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?WaitForResult@?$CAsyncTask@UD3D12Resources@CD3DDevice@@@@QEAAJPEAPEAUD3D12Resources@CD3DDevice@@@Z
 */

struct ID3D12Device *__fastcall CD3DDevice::TryGetInkDevice(CD3DDevice *this)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)CD3DDevice::EnsureBeginCreateD3D12Resources(this) >= 0
    && std::_Atomic_storage<bool,1>::load(*((_QWORD *)this + 134) + 100LL)
    && (v2 = *((_QWORD *)this + 134), v4 = 0LL, (int)CAsyncTask<CD3DDevice::D3D12Resources>::WaitForResult(v2, &v4) >= 0) )
  {
    return *(struct ID3D12Device **)v4;
  }
  else
  {
    return 0LL;
  }
}
