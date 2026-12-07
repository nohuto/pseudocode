/*
 * XREFs of ?RenderLanczos@CResampleLayer@@AEAAJPEAVCSurfaceShaderComposer@@PEAUID3D11RenderTargetView@@_NAEBUD3D11_VIEWPORT@@@Z
 * Callers:
 *     ?RenderLayer@CResampleLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ComputeLanczosKernel@@YAJPEAVCSurfaceShaderComposer@@IIII@Z
 *     ?ComputeTotalScale@CResampleLayer@@SA?AUD2D_SIZE_F@@AEBU2@AEBV?$optional@M@std@@@Z
 *     ?FillLanczosUpBuffer@@YAJPEAVCSurfaceShaderComposer@@IIII@Z
 *     ?GetSurfacePixelShaderNoRef@CSurfaceShaderComposer@@QEAAJW4SurfaceShaderType@@PEAPEAUID3D11PixelShader@@@Z
 *     ?reset@?$com_ptr_t@VIDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunShader@CSurfaceShaderComposer@@QEAAJPEAPEAUID3D11ShaderResourceView@@IAEBUD3D11_VIEWPORT@@W4Enum@BlendMode@@AEBV?$span@USamplerMode@@$0?0@gsl@@_NPEAUID3D11RenderTargetView@@PEAUID3D11PixelShader@@PEBUtagRECT@@4@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     floorf_0
 */

__int64 __fastcall CResampleLayer::RenderLanczos(
        CResampleLayer *this,
        struct CSurfaceShaderComposer *a2,
        struct ID3D11RenderTargetView *a3,
        char a4,
        struct D3D11_VIEWPORT *a5)
{
  struct D3D11_VIEWPORT *v5; // r15
  signed int v9; // ebx
  float v10; // xmm0_4
  int v11; // edi
  bool v12; // al
  int v13; // r8d
  signed int v14; // edx
  int SurfacePixelShaderNoRef; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, __int64, struct D3D11_VIEWPORT **); // rbx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  char v24; // al
  unsigned __int64 v26[3]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v27; // [rsp+78h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v29; // [rsp+B0h] [rbp+30h] BYREF
  __int16 v30; // [rsp+C8h] [rbp+48h] BYREF
  char v31; // [rsp+CAh] [rbp+4Ah]

  LOBYTE(v30) = a4;
  v5 = a5;
  v9 = (int)floorf_0(a5->Width + 0.5);
  v10 = floorf_0(v5->Height + 0.5);
  v29 = 0LL;
  v11 = (int)v10;
  v26[0] = CResampleLayer::ComputeTotalScale((__int64 *)this + 17, (__int64)this + 144);
  v12 = *(float *)v26 >= 1.0 && *((float *)v26 + 1) >= 1.0;
  v13 = *((_DWORD *)this + 7);
  v14 = *((_DWORD *)this + 6);
  if ( !v12 )
  {
    SurfacePixelShaderNoRef = ComputeLanczosKernel(a2, v14, v13, v9, v11);
    if ( SurfacePixelShaderNoRef < 0 )
    {
      v16 = 325LL;
      goto LABEL_8;
    }
    SurfacePixelShaderNoRef = CSurfaceShaderComposer::GetSurfacePixelShaderNoRef((__int64)a2, 0, &v29);
    if ( SurfacePixelShaderNoRef < 0 )
    {
      v16 = 328LL;
      goto LABEL_8;
    }
    goto LABEL_15;
  }
  SurfacePixelShaderNoRef = FillLanczosUpBuffer(a2, v14, v13, v9, v11);
  if ( SurfacePixelShaderNoRef >= 0 )
  {
    SurfacePixelShaderNoRef = CSurfaceShaderComposer::GetSurfacePixelShaderNoRef((__int64)a2, 1u, &v29);
    if ( SurfacePixelShaderNoRef < 0 )
    {
      v16 = 316LL;
      goto LABEL_8;
    }
LABEL_15:
    v17 = *((_QWORD *)this + 1);
    v30 = 256;
    v31 = 1;
    a5 = 0LL;
    v18 = *(__int64 (__fastcall **)(__int64, __int64, struct D3D11_VIEWPORT **))(*(_QWORD *)(v17 + 8) + 112LL);
    wil::com_ptr_t<IDeviceTexture,wil::err_returncode_policy>::reset(&a5);
    v19 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 1) + 88LL))(
            *((_QWORD *)this + 1),
            v26);
    v20 = v18(v17 + 8, v19, &a5);
    SurfacePixelShaderNoRef = v20;
    if ( v20 >= 0 )
    {
      v22 = (*(__int64 (__fastcall **)(struct D3D11_VIEWPORT *))(*(_QWORD *)&a5->TopLeftX + 128LL))(a5);
      v23 = *((_QWORD *)this + 1);
      v27 = v22;
      v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 56LL))(v23);
      v26[0] = 1LL;
      v26[1] = (unsigned __int64)&v30;
      v20 = CSurfaceShaderComposer::RunShader(
              (__int64)a2,
              (__int64)&v27,
              1LL,
              &v5->TopLeftX,
              0,
              v26,
              v24,
              (__int64)a3,
              v29);
      SurfacePixelShaderNoRef = v20;
      if ( v20 >= 0 )
      {
        SurfacePixelShaderNoRef = 0;
        goto LABEL_21;
      }
      v21 = 350LL;
    }
    else
    {
      v21 = 339LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resamplelayer.cpp",
      (const char *)(unsigned int)v20);
LABEL_21:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&a5);
    return (unsigned int)SurfacePixelShaderNoRef;
  }
  v16 = 313LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resamplelayer.cpp",
    (const char *)(unsigned int)SurfacePixelShaderNoRef);
  return (unsigned int)SurfacePixelShaderNoRef;
}
