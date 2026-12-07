/*
 * XREFs of ?OpenShared@CDeviceTexture@@SAJPEAVCD3DDevice@@PEAX_NI2PEAPEAV1@@Z
 * Callers:
 *     ?EnsureTexture@CSwapChainRealization@@IEAAJXZ
 * Callees:
 *     ??0CD3DResource@@IEAA@_N@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?Initialize@?$CDeviceTextureT@VICrossAdapterTexture@@@@IEAAJPEAVCD3DResourceManager@@PEAUID3D11Texture2D@@@Z
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAX_NPEAPEAUID3D11Texture2D@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDeviceTexture::OpenShared(
        struct CD3DDevice *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        bool a5,
        struct CDeviceTexture **a6)
{
  struct CDeviceTexture **v6; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  CD3DResource *v11; // rcx
  __int64 v12; // rcx
  CD3DResourceManager *v13; // rdx
  struct CDeviceTexture **v14; // rdi
  int v15; // eax
  struct ID3D11Texture2D *v17[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = a6;
  v17[0] = 0LL;
  *a6 = 0LL;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)v17);
  v9 = CD3DDevice::OpenSharedTexture(this, a2, 1, v17);
  v10 = v9;
  if ( v9 >= 0 )
  {
    a6 = 0LL;
    v11 = (CD3DResource *)operator new(0xF0uLL);
    if ( v11 )
    {
      CD3DResource::CD3DResource(v11);
      *(_QWORD *)(v12 + 136) = 0LL;
      *(_DWORD *)(v12 + 188) = 0;
      *(_DWORD *)(v12 + 192) = 3;
      *(_DWORD *)(v12 + 200) = -1;
      *(_QWORD *)(v12 + 208) = 0LL;
      *(_QWORD *)(v12 + 216) = 0LL;
      *(_QWORD *)(v12 + 224) = 0LL;
      *(_QWORD *)(v12 + 232) = 0LL;
      *(_QWORD *)v12 = &CDeviceTexture::`vftable';
      *(_QWORD *)(v12 + 120) = &CDeviceTexture::`vftable'{for `IDeviceResource'};
      *(_QWORD *)(v12 + 128) = &CSysmemTexture::`vftable'{for `IPixelFormat'};
    }
    else
    {
      v12 = 0LL;
    }
    wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)&a6, v12);
    v13 = (struct CD3DDevice *)((char *)this + 1136);
    v14 = a6;
    v15 = CDeviceTextureT<ICrossAdapterTexture>::Initialize(
            (struct CD3DResource *)a6,
            v13,
            (struct ID3D11Resource *)v17[0]);
    v10 = v15;
    if ( v15 >= 0 )
    {
      a6 = 0LL;
      *v6 = (struct CDeviceTexture *)v14;
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&a6);
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        64LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\devicetexture.cpp",
        (const char *)(unsigned int)v15);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&a6);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      54LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\devicetexture.cpp",
      (const char *)(unsigned int)v9);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v17);
  return v10;
}
