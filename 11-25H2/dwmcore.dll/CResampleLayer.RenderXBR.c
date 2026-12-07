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
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunShader@CSurfaceShaderComposer@@QEAAJPEAPEAUID3D11ShaderResourceView@@IAEBUD3D11_VIEWPORT@@W4Enum@BlendMode@@AEBV?$span@USamplerMode@@$0?0@gsl@@_NPEAUID3D11RenderTargetView@@PEAUID3D11PixelShader@@PEBUtagRECT@@4@Z
 *     ?RunShader@CSurfaceShaderComposer@@QEAAJPEBXIPEAPEAUID3D11ShaderResourceView@@IAEBUD3D11_VIEWPORT@@W4Enum@BlendMode@@AEBV?$span@USamplerMode@@$0?0@gsl@@_NPEAUID3D11RenderTargetView@@PEAUID3D11PixelShader@@PEBUtagRECT@@5@Z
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
  _QWORD *v6; // rcx
  _QWORD *v10; // rdi
  __int64 v11; // rax
  __int64 (__fastcall *v12)(_QWORD *, __int64, __int64 *); // rbx
  __int64 v13; // rax
  int SurfacePixelShaderNoRef; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdi
  unsigned __int64 v21; // r9
  __int64 v22; // r8
  __m128i v23; // xmm1
  __m128i v24; // xmm0
  int v25; // eax
  _QWORD *v26; // rcx
  _QWORD *v27; // rdi
  __int64 v28; // rax
  __int64 (__fastcall *v29)(_QWORD *, __int64, __int64 *); // rbx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // r8
  unsigned __int64 v33; // rax
  float v34; // xmm0_4
  signed int v35; // ebx
  float v36; // xmm0_4
  int v37; // eax
  __int64 v38; // rdx
  __int16 v40; // [rsp+70h] [rbp-61h] BYREF
  char v41; // [rsp+72h] [rbp-5Fh]
  unsigned __int64 v42; // [rsp+78h] [rbp-59h] BYREF
  __int64 v43; // [rsp+80h] [rbp-51h] BYREF
  __int16 v44; // [rsp+88h] [rbp-49h] BYREF
  char v45; // [rsp+8Ah] [rbp-47h]
  __int16 v46; // [rsp+8Bh] [rbp-46h]
  char v47; // [rsp+8Dh] [rbp-44h]
  __int64 v48; // [rsp+90h] [rbp-41h] BYREF
  __int64 v49; // [rsp+98h] [rbp-39h] BYREF
  unsigned __int64 v50; // [rsp+A0h] [rbp-31h] BYREF
  __int16 *v51; // [rsp+A8h] [rbp-29h]
  _QWORD v52[2]; // [rsp+B8h] [rbp-19h] BYREF
  float v53[6]; // [rsp+C8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  v6 = (_QWORD *)*((_QWORD *)this + 1);
  v40 = 256;
  v41 = 1;
  v10 = v6 + 1;
  v11 = v6[1];
  v48 = 0LL;
  v12 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64 *))(v11 + 96);
  v13 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int64 *))(*v6 + 88LL))(v6, &v50);
  SurfacePixelShaderNoRef = v12(v10, v13, &v48);
  v15 = SurfacePixelShaderNoRef;
  if ( SurfacePixelShaderNoRef < 0 )
  {
    v16 = 385LL;
LABEL_5:
    v21 = (unsigned int)SurfacePixelShaderNoRef;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resamplelayer.cpp",
      (const char *)v21);
    goto LABEL_24;
  }
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 128LL))(v48);
  v18 = *((_QWORD *)this + 16);
  v49 = v17;
  v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 144LL))(v18);
  v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v19 + 16) + 176LL))(v19 + 16);
  SurfacePixelShaderNoRef = FillXBRPass1Buffer(a2, *((_DWORD *)this + 6), *((_DWORD *)this + 7));
  v15 = SurfacePixelShaderNoRef;
  if ( SurfacePixelShaderNoRef < 0 )
  {
    v16 = 394LL;
    goto LABEL_5;
  }
  v42 = 0LL;
  SurfacePixelShaderNoRef = CSurfaceShaderComposer::GetSurfacePixelShaderNoRef((__int64)a2, 5u, &v42);
  v15 = SurfacePixelShaderNoRef;
  if ( SurfacePixelShaderNoRef < 0 )
  {
    v16 = 398LL;
    goto LABEL_5;
  }
  v23 = _mm_cvtsi32_si128(*((_DWORD *)this + 6));
  v24 = _mm_cvtsi32_si128(*((_DWORD *)this + 7));
  v53[0] = 0.0;
  v53[1] = 0.0;
  v51 = &v40;
  v53[4] = 0.0;
  v50 = 1LL;
  v53[5] = 1.0;
  LODWORD(v53[2]) = _mm_cvtepi32_ps(v23).m128_u32[0];
  LODWORD(v53[3]) = _mm_cvtepi32_ps(v24).m128_u32[0];
  v25 = CSurfaceShaderComposer::RunShader(
          (__int64)a2,
          xmmword_180345050,
          v22,
          (__int64)&v49,
          1u,
          v53,
          5,
          &v50,
          a4,
          v20,
          v42,
          0LL,
          0);
  v15 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      399LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\surfaceshadercomposer.cpp",
      (const char *)(unsigned int)v25);
    v21 = v15;
    v16 = 415LL;
    goto LABEL_6;
  }
  v26 = (_QWORD *)*((_QWORD *)this + 16);
  v27 = v26 + 1;
  v28 = v26[1];
  v43 = 0LL;
  v29 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64 *))(v28 + 96);
  v30 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int64 *))(*v26 + 88LL))(v26, &v50);
  v31 = v29(v27, v30, &v43);
  v15 = v31;
  if ( v31 >= 0 )
  {
    v52[0] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 128LL))(v43);
    v52[1] = v49;
    v33 = CResampleLayer::ComputeTotalScale((__int64 *)this + 17, (__int64)this + 144, v32);
    v34 = (float)*((int *)this + 7);
    v42 = v33;
    v35 = (int)floorf_0((float)(v34 * *((float *)&v33 + 1)) + 0.5);
    v36 = floorf_0((float)((float)*((int *)this + 6) * *(float *)&v42) + 0.5);
    v37 = FillXBRPass2Buffer(a2, *((_DWORD *)this + 6), *((_DWORD *)this + 7), (int)v36, v35);
    v15 = v37;
    if ( v37 >= 0 )
    {
      v42 = 0LL;
      v37 = CSurfaceShaderComposer::GetSurfacePixelShaderNoRef((__int64)a2, 6u, &v42);
      v15 = v37;
      if ( v37 >= 0 )
      {
        v45 = v41;
        v47 = v41;
        v51 = &v44;
        v44 = v40;
        v46 = v40;
        v50 = 2LL;
        v37 = CSurfaceShaderComposer::RunShader(
                (__int64)a2,
                (__int64)v52,
                2LL,
                &a5->TopLeftX,
                0,
                &v50,
                a4,
                (__int64)a3,
                v42);
        v15 = v37;
        if ( v37 >= 0 )
        {
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v43);
          v15 = 0;
          goto LABEL_24;
        }
        v38 = 451LL;
      }
      else
      {
        v38 = 439LL;
      }
    }
    else
    {
      v38 = 435LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v38,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resamplelayer.cpp",
      (const char *)(unsigned int)v37);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v43);
LABEL_24:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v48);
    return v15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    420LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resamplelayer.cpp",
    (const char *)(unsigned int)v31);
  if ( v43 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  if ( v48 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
  return v15;
}
