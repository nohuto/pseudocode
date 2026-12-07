/*
 * XREFs of ?OpenShared@CCrossAdapterTexture@@SAJPEAVCD3DDevice@@PEAXIPEAPEAV1@@Z
 * Callers:
 *     ?OpenOnAdapter@CCrossAdapterTexture@@UEBAJU_LUID@@PEAPEAVICrossAdapterTexture@@@Z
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

__int64 __fastcall CCrossAdapterTexture::OpenShared(
        struct CD3DDevice *this,
        __int64 a2,
        int a3,
        struct CCrossAdapterTexture **a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  CD3DResource *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  CD3DResourceManager *v13; // rdx
  struct CD3DResource *v14; // rdi
  int v15; // eax
  struct ID3D11Texture2D *v17[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CD3DResource *v19; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v17[0] = 0LL;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)v17);
  v8 = CD3DDevice::OpenSharedTexture(this, a2, 1, v17);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v19 = 0LL;
    v10 = (CD3DResource *)operator new(0xF0uLL);
    if ( v10 )
    {
      CD3DResource::CD3DResource(v10);
      *(_QWORD *)(v11 + 136) = v12;
      *(_DWORD *)(v11 + 188) = a3;
      *(_DWORD *)(v11 + 192) = 3;
      *(_DWORD *)(v11 + 200) = -1;
      *(_QWORD *)(v11 + 208) = v12;
      *(_QWORD *)(v11 + 216) = v12;
      *(_QWORD *)(v11 + 224) = v12;
      *(_QWORD *)(v11 + 232) = v12;
      *(_QWORD *)v11 = &CCrossAdapterTexture::`vftable';
      *(_QWORD *)(v11 + 120) = &CCrossAdapterTexture::`vftable'{for `IDeviceResource'};
      *(_QWORD *)(v11 + 128) = &CSysmemTexture::`vftable'{for `IPixelFormat'};
    }
    else
    {
      v11 = 0LL;
    }
    wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)&v19, v11);
    v13 = (struct CD3DDevice *)((char *)this + 1136);
    v14 = v19;
    v15 = CDeviceTextureT<ICrossAdapterTexture>::Initialize(v19, v13, (struct ID3D11Resource *)v17[0]);
    v9 = v15;
    if ( v15 >= 0 )
    {
      v19 = 0LL;
      *a4 = v14;
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        116LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\devicetexture.cpp",
        (const char *)(unsigned int)v15);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      109LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\devicetexture.cpp",
      (const char *)(unsigned int)v8);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v17);
  return v9;
}
