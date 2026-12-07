/*
 * XREFs of ?GetD2DBrush@CLinearGradientBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@PEAPEAUID2D1Brush@@@Z
 * Callers:
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?clear@?$vector_facade@V?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Generate@CGradientSource@@IEAAJPEAVCD3DDevice@@AEBVRetrievalParams@1@V?$span@$$CBUD2D1_GRADIENT_STOP@@$0?0@gsl@@_N33W4D2D1_EXTEND_MODE@@@Z
 *     ?GetDevice@CD2DContext@@QEBAPEAVCD3DDevice@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLinearGradientBrush::GetD2DBrush(
        CLinearGradientBrush *this,
        struct CDrawingContext *a2,
        const struct D2D_RECT_F *a3,
        struct ID2D1Brush **a4)
{
  float v4; // xmm0_4
  unsigned __int32 v5; // esi
  char *v6; // r13
  struct CD3DDevice *v7; // rax
  __int64 v9; // rbx
  signed __int32 v10; // r15d
  float v11; // xmm0_4
  __int64 **v12; // r12
  __int64 *v13; // rdi
  __int64 *v14; // r12
  __int64 v15; // rcx
  struct CD3DDevice *(__fastcall *v16)(CD2DResource *__hidden); // rax
  struct CD3DDevice *Device; // rax
  __int64 v18; // rcx
  __m128 v19; // xmm2
  __m128 v20; // xmm3
  __m128 v21; // xmm6
  __m128 v22; // xmm7
  __int64 v23; // rcx
  __int64 v25; // rax
  __int64 *v26; // rcx
  _QWORD *v27; // rdi
  _QWORD *v28; // r12
  char *v29; // rdx
  __int64 v30; // rdi
  unsigned __int8 v31; // zf
  __int64 i; // rax
  char v33; // dl
  int v34; // ecx
  signed __int32 v35; // eax
  DWORD v36; // edi
  __int64 v37; // [rsp+40h] [rbp-69h] BYREF
  float v38; // [rsp+48h] [rbp-61h] BYREF
  float v39; // [rsp+4Ch] [rbp-5Dh]
  _QWORD v40[2]; // [rsp+50h] [rbp-59h] BYREF
  struct CD3DDevice *v41; // [rsp+60h] [rbp-49h]
  const struct D2D_RECT_F *v42; // [rsp+68h] [rbp-41h]
  struct ID2D1Brush **v43; // [rsp+70h] [rbp-39h]
  __int128 v44; // [rsp+78h] [rbp-31h] BYREF
  __int64 v45; // [rsp+88h] [rbp-21h]

  v4 = a3->right - a3->left;
  v5 = 0;
  *((_QWORD *)&v44 + 1) = &v37;
  v6 = (char *)this + 104;
  v7 = (struct CD3DDevice *)*((_QWORD *)a2 + 5);
  v43 = a4;
  v9 = 0LL;
  v42 = a3;
  v10 = 0;
  v38 = v4;
  v11 = a3->bottom - a3->top;
  v37 = 0LL;
  *(_QWORD *)&v44 = 0LL;
  v41 = v7;
  v39 = v11;
  if ( *((_BYTE *)this + 233) )
  {
    v12 = (__int64 **)((char *)this + 128);
  }
  else
  {
    v25 = *((_QWORD *)this + 15);
    v26 = (__int64 *)((char *)this + 120);
    if ( v25 )
    {
      *(_QWORD *)(v25 + 32) = 0LL;
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v26);
    }
    v27 = (_QWORD *)*((_QWORD *)v6 + 3);
    v28 = (_QWORD *)*((_QWORD *)v6 + 4);
    while ( v27 != v28 )
    {
      v29 = v6 + 8;
      if ( !v6 )
      {
        v29 = 0LL;
      }
      (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v27 + 80LL))(*v27, v29);
      ++v27;
    }
    v12 = (__int64 **)(v6 + 24);
    detail::vector_facade<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::clear((__int64 *)v6 + 3);
  }
  v13 = *v12;
  v14 = v12[1];
  while ( v13 != v14 )
  {
    v15 = *v13;
    v16 = *(struct CD3DDevice *(__fastcall **)(CD2DResource *__hidden))(*(_QWORD *)*v13 + 40LL);
    if ( v16 == CD2DResource::GetDevice )
    {
      Device = CD2DContext::GetDevice(*(CD2DContext **)(*(_QWORD *)(v15 + 40) + 24LL));
    }
    else
    {
      Device = (struct CD3DDevice *)((__int64 (__fastcall *)(__int64, struct CD3DDevice *(__fastcall *)(CD2DResource *__hidden)))v16)(
                                      v15,
                                      CD2DResource::GetDevice);
    }
    if ( Device == v41 )
    {
      v9 = *(_QWORD *)(*v13 + 72);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
LABEL_9:
      v18 = 0LL;
      goto LABEL_10;
    }
    ++v13;
  }
  v30 = *((_QWORD *)this + 24);
  gsl::details::extent_type<-1>::extent_type<-1>(v40, 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)this + 25) - v30) >> 2));
  v40[1] = v30;
  if ( v40[0] == -1LL || !v30 && v40[0] )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v31 = *((_DWORD *)this + 56) == 4;
  *((_BYTE *)this + 234) = 1;
  for ( i = *((_QWORD *)this + 24); i != *((_QWORD *)this + 25); i += 20LL )
  {
    if ( *(float *)(i + 16) < 1.0 )
    {
      *((_BYTE *)this + 234) = 0;
      v33 = 0;
      goto LABEL_38;
    }
  }
  v33 = *((_BYTE *)this + 234);
LABEL_38:
  if ( !*((_BYTE *)this + 232) || *((_BYTE *)this + 232) == 1 )
  {
    goto LABEL_39;
  }
  if ( *((_BYTE *)this + 232) != 2 )
  {
    if ( *((_BYTE *)this + 232) == 3 )
    {
      v34 = 2;
      goto LABEL_40;
    }
LABEL_39:
    v34 = 0;
    goto LABEL_40;
  }
  v34 = 1;
LABEL_40:
  v35 = CGradientSource::Generate(
          (__int64)v6,
          v41,
          (__int64)&v44,
          (__int64)v40,
          v31,
          v33,
          *((_BYTE *)this + 235),
          v34,
          v37);
  v36 = v35;
  v10 = v35;
  if ( v35 >= 0 )
  {
    v9 = v37;
    *((_BYTE *)this + 233) = 1;
    goto LABEL_9;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x175u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x1DDu, 0LL);
  v18 = v37;
LABEL_10:
  if ( v18 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xD3u, 0LL);
    v5 = v10;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    v19 = (__m128)*((unsigned int *)this + 60);
    if ( *((_DWORD *)this + 57) == 1 )
    {
      v22 = (__m128)LODWORD(v39);
      v21 = (__m128)LODWORD(v38);
      v20 = (__m128)LODWORD(v39);
      v20.m128_f32[0] = (float)(v39 * *((float *)this + 61)) + v42->top;
      v19.m128_f32[0] = (float)(v19.m128_f32[0] * v38) + v42->left;
      v22.m128_f32[0] = (float)(v39 * *((float *)this + 63)) + v42->top;
      v21.m128_f32[0] = (float)(v38 * *((float *)this + 62)) + v42->left;
    }
    else
    {
      v20 = (__m128)*((unsigned int *)this + 61);
      v21 = (__m128)*((unsigned int *)this + 62);
      v22 = (__m128)*((unsigned int *)this + 63);
    }
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 64LL))(
      v9,
      _mm_unpacklo_ps(v19, v20).m128_u64[0]);
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 72LL))(
      v9,
      _mm_unpacklo_ps(v21, v22).m128_u64[0]);
    v23 = *((_QWORD *)this + 27);
    if ( v23 )
    {
      v45 = 0LL;
      v44 = 0LL;
      (*(void (__fastcall **)(__int64, float *, __int128 *))(*(_QWORD *)v23 + 208LL))(v23, &v38, &v44);
    }
    else
    {
      v44 = *(_OWORD *)&_xmm;
      v45 = 0LL;
    }
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 40LL))(v9, &v44);
    *v43 = (struct ID2D1Brush *)v9;
  }
  return v5;
}
