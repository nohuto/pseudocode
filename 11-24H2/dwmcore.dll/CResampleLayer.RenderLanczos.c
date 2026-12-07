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
  __int64 v12; // r8
  bool v13; // al
  int v14; // r8d
  signed int v15; // edx
  int SurfacePixelShaderNoRef; // ebx
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // rdi
  __int64 v20; // rax
  __int64 (__fastcall *v21)(_QWORD *, __int64, __int64 *); // rbx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  char v27; // al
  unsigned __int64 v29[3]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v30; // [rsp+78h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v32; // [rsp+B0h] [rbp+30h] BYREF
  __int16 v33; // [rsp+C8h] [rbp+48h] BYREF
  char v34; // [rsp+CAh] [rbp+4Ah]

  LOBYTE(v33) = a4;
  v5 = a5;
  v9 = (int)floorf_0(a5->Width + 0.5);
  v10 = floorf_0(v5->Height + 0.5);
  a5 = 0LL;
  v11 = (int)v10;
  v29[0] = CResampleLayer::ComputeTotalScale((__int64 *)this + 17, (__int64)this + 144, v12);
  v13 = *(float *)v29 >= 1.0 && *((float *)v29 + 1) >= 1.0;
  v14 = *((_DWORD *)this + 7);
  v15 = *((_DWORD *)this + 6);
  if ( !v13 )
  {
    SurfacePixelShaderNoRef = ComputeLanczosKernel(a2, v15, v14, v9, v11);
    if ( SurfacePixelShaderNoRef < 0 )
    {
      v17 = 325LL;
      goto LABEL_8;
    }
    SurfacePixelShaderNoRef = CSurfaceShaderComposer::GetSurfacePixelShaderNoRef((__int64)a2, 0, &a5);
    if ( SurfacePixelShaderNoRef < 0 )
    {
      v17 = 328LL;
      goto LABEL_8;
    }
    goto LABEL_15;
  }
  SurfacePixelShaderNoRef = FillLanczosUpBuffer(a2, v15, v14, v9, v11);
  if ( SurfacePixelShaderNoRef >= 0 )
  {
    SurfacePixelShaderNoRef = CSurfaceShaderComposer::GetSurfacePixelShaderNoRef((__int64)a2, 1u, &a5);
    if ( SurfacePixelShaderNoRef < 0 )
    {
      v17 = 316LL;
      goto LABEL_8;
    }
LABEL_15:
    v18 = (_QWORD *)*((_QWORD *)this + 1);
    v33 = 256;
    v34 = 1;
    v19 = v18 + 1;
    v20 = v18[1];
    v32 = 0LL;
    v21 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64 *))(v20 + 104);
    v22 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int64 *))(*v18 + 88LL))(v18, v29);
    v23 = v21(v19, v22, &v32);
    SurfacePixelShaderNoRef = v23;
    if ( v23 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 128LL))(v32);
      v26 = *((_QWORD *)this + 1);
      v30 = v25;
      v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 56LL))(v26);
      v29[0] = 1LL;
      v29[1] = (unsigned __int64)&v33;
      v23 = CSurfaceShaderComposer::RunShader(
              (__int64)a2,
              (__int64)&v30,
              1LL,
              &v5->TopLeftX,
              0,
              v29,
              v27,
              (__int64)a3,
              (__int64)a5);
      SurfacePixelShaderNoRef = v23;
      if ( v23 >= 0 )
      {
        SurfacePixelShaderNoRef = 0;
        goto LABEL_21;
      }
      v24 = 350LL;
    }
    else
    {
      v24 = 339LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resamplelayer.cpp",
      (const char *)(unsigned int)v23);
LABEL_21:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v32);
    return (unsigned int)SurfacePixelShaderNoRef;
  }
  v17 = 313LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resamplelayer.cpp",
    (const char *)(unsigned int)SurfacePixelShaderNoRef);
  return (unsigned int)SurfacePixelShaderNoRef;
}
