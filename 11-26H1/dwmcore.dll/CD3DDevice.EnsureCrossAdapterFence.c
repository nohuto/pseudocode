/*
 * XREFs of ?EnsureCrossAdapterFence@CD3DDevice@@AEAAJXZ
 * Callers:
 *     ?Init@CD3DDevice@@AEAAJPEAUIDXGIAdapter@@PEAUID3D11Device1@@@Z
 * Callees:
 *     ?CreateSharedHandleFence@CD3DDevice@@QEAAJAEBVCResourceTag@@_KPEAPEAUID3D11Fence@@PEAPEAXW4D3D11_FENCE_FLAG@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SupportsCrossAdatper@CD3DDevice@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::EnsureCrossAdapterFence(CD3DDevice *this)
{
  char *v2; // rsi
  __int64 *v3; // rcx
  struct ID3D11Fence *v4; // r8
  int SharedHandleFence; // ebx
  __int64 v6; // rdx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, HANDLE, GUID *, char *); // rbx
  const char *v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( CD3DDevice::SupportsCrossAdatper(this) )
  {
    v2 = (char *)this + 608;
    v3 = (__int64 *)((char *)this + 608);
    if ( CD3DDevice::s_hCrossAdapterFence )
    {
      v8 = *((_QWORD *)this + 68);
      v9 = *(__int64 (__fastcall **)(__int64, HANDLE, GUID *, char *))(*(_QWORD *)v8 + 536LL);
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v3);
      SharedHandleFence = v9(v8, CD3DDevice::s_hCrossAdapterFence, &GUID_affde9d1_1df7_4bb7_8a34_0f46251dab80, v2);
      if ( SharedHandleFence >= 0 )
      {
        return (unsigned int)SharedHandleFence;
      }
      v6 = 495LL;
    }
    else
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v3);
      v10 = "DWM SharedCrossAdapterFence";
      v11 = 27;
      SharedHandleFence = CD3DDevice::CreateSharedHandleFence(
                            this,
                            (const struct CResourceTag *)&v10,
                            v4,
                            (struct ID3D11Fence **)this + 76,
                            &CD3DDevice::s_hCrossAdapterFence,
                            D3D11_FENCE_FLAG_SHARED_CROSS_ADAPTER);
      if ( SharedHandleFence >= 0 )
      {
        return (unsigned int)SharedHandleFence;
      }
      v6 = 489LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\d3ddevice.cpp",
      (const char *)(unsigned int)SharedHandleFence);
    return (unsigned int)SharedHandleFence;
  }
  return 0LL;
}
