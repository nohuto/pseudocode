/*
 * XREFs of ?RenderXBR@CResampleLayer@@AEAAJPEAVCSurfaceShaderComposer@@PEAUID3D11RenderTargetView@@_NAEBUD3D11_VIEWPORT@@@Z
 * Callers:
 *     ?RenderLayer@CResampleLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ComputeTotalScale@CResampleLayer@@SA?AUD2D_SIZE_F@@AEBU2@AEBV?$optional@M@std@@@Z
 *     ?FillXBRPass1Buffer@@YAJPEAVCSurfaceShaderComposer@@II@Z
 *     ?FillXBRPass2Buffer@@YAJPEAVCSurfaceShaderComposer@@IIII@Z
 *     ?GetSurfacePixelShaderNoRef@CSurfaceShaderComposer@@QEAAJW4SurfaceShaderType@@PEAPEAUID3D11PixelShader@@@Z
 *     ?reset@?$com_ptr_t@VIDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunShader@CSurfaceShaderComposer@@QEAAJPEAPEAUID3D11ShaderResourceView@@IAEBUD3D11_VIEWPORT@@W4Enum@BlendMode@@AEBV?$span@USamplerMode@@$0?0@gsl@@_NPEAUID3D11RenderTargetView@@PEAUID3D11PixelShader@@PEBUtagRECT@@4@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     floorf_0
 */

__int64 __fastcall CResampleLayer::RenderXBR(
        CResampleLayer *this,
        struct CSurfaceShaderComposer *a2,
        struct ID3D11RenderTargetView *a3,
        char a4,
        const struct D3D11_VIEWPORT *a5)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v10)(__int64, __int64, __int64 *); // rbx
  __int64 v11; // rax
  int SurfacePixelShaderNoRef; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdi
  __m128i v19; // xmm1
  __m128i v20; // xmm0
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, __int64, __int64 *); // rbx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  unsigned __int64 v26; // rax
  float v27; // xmm0_4
  signed int v28; // ebx
  float v29; // xmm0_4
  __int16 v31; // [rsp+60h] [rbp-61h] BYREF
  char v32; // [rsp+62h] [rbp-5Fh]
  __int64 v33; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int64 v34; // [rsp+70h] [rbp-51h] BYREF
  __int16 v35; // [rsp+78h] [rbp-49h] BYREF
  char v36; // [rsp+7Ah] [rbp-47h]
  __int16 v37; // [rsp+7Bh] [rbp-46h]
  char v38; // [rsp+7Dh] [rbp-44h]
  __int64 v39; // [rsp+80h] [rbp-41h] BYREF
  __int64 v40; // [rsp+88h] [rbp-39h] BYREF
  unsigned __int64 v41; // [rsp+90h] [rbp-31h] BYREF
  __int16 *v42; // [rsp+98h] [rbp-29h]
  _QWORD v43[2]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-9h] BYREF
  unsigned __int32 v45; // [rsp+C0h] [rbp-1h]
  unsigned __int32 v46; // [rsp+C4h] [rbp+3h]
  int v47; // [rsp+C8h] [rbp+7h]
  int v48; // [rsp+CCh] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  v5 = *((_QWORD *)this + 1);
  v31 = 256;
  v32 = 1;
  v39 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)(v5 + 8) + 104LL);
  wil::com_ptr_t<IDeviceTexture,wil::err_returncode_policy>::reset(&v39);
  v11 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 1) + 88LL))(
          *((_QWORD *)this + 1),
          &v41);
  SurfacePixelShaderNoRef = v10(v5 + 8, v11, &v39);
  v13 = SurfacePixelShaderNoRef;
  if ( SurfacePixelShaderNoRef < 0 )
  {
    v14 = 385LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resamplelayer.cpp",
      (const char *)(unsigned int)SurfacePixelShaderNoRef);
    goto LABEL_20;
  }
  v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 128LL))(v39);
  v16 = *((_QWORD *)this + 16);
  v40 = v15;
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 144LL))(v16);
  v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v17 + 16) + 176LL))(v17 + 16);
  SurfacePixelShaderNoRef = FillXBRPass1Buffer(a2, *((_DWORD *)this + 6), *((_DWORD *)this + 7));
  v13 = SurfacePixelShaderNoRef;
  if ( SurfacePixelShaderNoRef < 0 )
  {
    v14 = 394LL;
    goto LABEL_5;
  }
  v34 = 0LL;
  SurfacePixelShaderNoRef = CSurfaceShaderComposer::GetSurfacePixelShaderNoRef((__int64)a2, 4u, &v34);
  v13 = SurfacePixelShaderNoRef;
  if ( SurfacePixelShaderNoRef < 0 )
  {
    v14 = 398LL;
    goto LABEL_5;
  }
  v19 = _mm_cvtsi32_si128(*((_DWORD *)this + 6));
  v20 = _mm_cvtsi32_si128(*((_DWORD *)this + 7));
  v42 = &v31;
  v47 = 0;
  v44 = 0LL;
  v48 = 1065353216;
  v41 = 1LL;
  v45 = _mm_cvtepi32_ps(v19).m128_u32[0];
  v46 = _mm_cvtepi32_ps(v20).m128_u32[0];
  SurfacePixelShaderNoRef = CSurfaceShaderComposer::RunShader(
                              (__int64)a2,
                              (__int64)&v40,
                              1LL,
                              (float *)&v44,
                              5u,
                              &v41,
                              a4,
                              v18,
                              v34);
  v13 = SurfacePixelShaderNoRef;
  if ( SurfacePixelShaderNoRef < 0 )
  {
    v14 = 415LL;
    goto LABEL_5;
  }
  v21 = *((_QWORD *)this + 16);
  v33 = 0LL;
  v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)(v21 + 8) + 104LL);
  wil::com_ptr_t<IDeviceTexture,wil::err_returncode_policy>::reset(&v33);
  v23 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 16) + 88LL))(
          *((_QWORD *)this + 16),
          &v41);
  v24 = v22(v21 + 8, v23, &v33);
  v13 = v24;
  if ( v24 >= 0 )
  {
    v43[0] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 128LL))(v33);
    v43[1] = v40;
    v26 = CResampleLayer::ComputeTotalScale((__int64 *)this + 17, (__int64)this + 144);
    v27 = (float)*((int *)this + 7);
    v34 = v26;
    v28 = (int)floorf_0((float)(v27 * *((float *)&v26 + 1)) + 0.5);
    v29 = floorf_0((float)((float)*((int *)this + 6) * *(float *)&v34) + 0.5);
    v24 = FillXBRPass2Buffer(a2, *((_DWORD *)this + 6), *((_DWORD *)this + 7), (int)v29, v28);
    v13 = v24;
    if ( v24 >= 0 )
    {
      v34 = 0LL;
      v24 = CSurfaceShaderComposer::GetSurfacePixelShaderNoRef((__int64)a2, 5u, &v34);
      v13 = v24;
      if ( v24 >= 0 )
      {
        v36 = v32;
        v38 = v32;
        v42 = &v35;
        v35 = v31;
        v37 = v31;
        v41 = 2LL;
        v24 = CSurfaceShaderComposer::RunShader(
                (__int64)a2,
                (__int64)v43,
                2LL,
                &a5->TopLeftX,
                0,
                &v41,
                a4,
                (__int64)a3,
                v34);
        v13 = v24;
        if ( v24 >= 0 )
        {
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v33);
          v13 = 0;
          goto LABEL_20;
        }
        v25 = 451LL;
      }
      else
      {
        v25 = 439LL;
      }
    }
    else
    {
      v25 = 435LL;
    }
  }
  else
  {
    v25 = 420LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v25,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resamplelayer.cpp",
    (const char *)(unsigned int)v24);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v33);
LABEL_20:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v39);
  return v13;
}
