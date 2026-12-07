/*
 * XREFs of ?GetD3D12DeviceNoRef@CD3DDevice@@QEAAJPEAPEAUID3D12Device@@@Z
 * Callers:
 *     ?ShareToD3D12@CD3DDevice@@QEAAJPEAUIUnknown@@PEAPEAUID3D12Resource@@@Z
 * Callees:
 *     ?EnsureBeginCreateD3D12Resources@CD3DDevice@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WaitForResult@?$CAsyncTask@UD3D12Resources@CD3DDevice@@@@QEAAJPEAPEAUD3D12Resources@CD3DDevice@@@Z
 */

__int64 __fastcall CD3DDevice::GetD3D12DeviceNoRef(CD3DDevice *this, struct ID3D12Device **a2)
{
  int D3D12Resources; // ebx
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct ID3D12Device **v9; // [rsp+40h] [rbp+18h] BYREF

  D3D12Resources = CD3DDevice::EnsureBeginCreateD3D12Resources(this);
  if ( D3D12Resources < 0 )
  {
    v5 = 1343LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\globald3ddevice.cpp",
      (const char *)(unsigned int)D3D12Resources);
    return (unsigned int)D3D12Resources;
  }
  v7 = *((_QWORD *)this + 133);
  v9 = 0LL;
  D3D12Resources = CAsyncTask<CD3DDevice::D3D12Resources>::WaitForResult(v7, &v9);
  if ( D3D12Resources < 0 )
  {
    v5 = 1346LL;
    goto LABEL_3;
  }
  result = 0LL;
  *a2 = *v9;
  return result;
}
