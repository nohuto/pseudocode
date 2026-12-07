/*
 * XREFs of ?GetOrCreateCVIForRealizationSize@CVisualSurface@@AEAAJAEBUD2D_VECTOR_2F@@PEAPEAVCCachedVisualImage@@@Z
 * Callers:
 *     ?GetCVIForRealizationSize@CVisualSurface@@QEAAJIAEBUD2D_VECTOR_2F@@PEAU2@PEAPEAVCCachedVisualImage@@@Z
 * Callees:
 *     ??$emplace_back@V?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@_K@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXV?$com_ptr_t@VCCachedVisualImage@@Uerr_returncode_policy@wil@@@wil@@_K@Z
 *     ?clear_region@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?CreateForVisualSurface@CCachedVisualImage@@SAJPEAVCComposition@@PEAPEAV1@@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetSize@CCachedVisualImage@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     floorf_0
 */

__int64 __fastcall CVisualSurface::GetOrCreateCVIForRealizationSize(
        CVisualSurface *this,
        const struct D2D_VECTOR_2F *a2,
        struct CCachedVisualImage **a3)
{
  double v3; // xmm2_8
  struct CCachedVisualImage *v7; // rdi
  int v8; // r13d
  int v9; // r14d
  _QWORD *v10; // r15
  __int64 v11; // rbx
  int *v12; // rsi
  __m128 *v13; // rcx
  struct D2D_SIZE_U (__fastcall *v14)(__m128 *, __int64, double); // rax
  __int64 v15; // rbx
  struct CCachedVisualImage *v16; // r14
  struct CComposition *CurrentFrameId; // rax
  struct CComposition *v19; // rcx
  int v20; // eax
  unsigned int v21; // ebx
  struct CComposition *v22; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct CCachedVisualImage *v24; // [rsp+60h] [rbp+8h] BYREF
  int v25; // [rsp+68h] [rbp+10h] BYREF
  int v26; // [rsp+6Ch] [rbp+14h]

  v7 = 0LL;
  v8 = (int)floorf_0(a2->x + 0.5);
  v9 = (int)floorf_0(a2->y + 0.5);
  v10 = (_QWORD *)((char *)this + 88);
  v11 = *((_QWORD *)this + 11);
  LODWORD(v24) = v9;
  while ( v11 != *((_QWORD *)this + 12) )
  {
    v12 = *(int **)v11;
    v13 = (__m128 *)(*(_QWORD *)v11 + 80LL);
    v14 = *(struct D2D_SIZE_U (__fastcall **)(__m128 *, __int64, double))(v13->m128_u64[0] + 32);
    if ( v14 == CCachedVisualImage::GetSize )
    {
      CCachedVisualImage::GetSize(v13, (__int64)&v25, v3);
    }
    else
    {
      ((void (__fastcall *)(__m128 *, int *))v14)(v13, &v25);
    }
    if ( v8 == v25 && v9 == v26 )
    {
      v16 = v7;
      v7 = (struct CCachedVisualImage *)v12;
      (*(void (__fastcall **)(int *))(*(_QWORD *)v12 + 8LL))(v12);
      if ( v16 )
      {
        (*(void (__fastcall **)(struct CCachedVisualImage *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      CurrentFrameId = GetCurrentFrameId();
      v9 = (int)v24;
      *(_QWORD *)(v11 + 8) = CurrentFrameId;
LABEL_13:
      v11 += 16LL;
    }
    else
    {
      if ( v12[2] > 1 || (unsigned __int64)GetCurrentFrameId() - *(_QWORD *)(v11 + 8) <= 0xA )
      {
        goto LABEL_13;
      }
      v15 = (v11 - *v10) >> 4;
      detail::vector_facade<CVisualSurface::SourceCVI,detail::buffer_impl<CVisualSurface::SourceCVI,4,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)this + 11,
        v15,
        1LL);
      v11 = *v10 + 16 * v15;
    }
  }
  if ( v7 )
  {
    goto LABEL_15;
  }
  v19 = (struct CComposition *)*((_QWORD *)this + 3);
  v24 = 0LL;
  v20 = CCachedVisualImage::CreateForVisualSurface(v19, &v24);
  v21 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      456LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualsurface.cpp",
      (const char *)(unsigned int)v20);
    if ( v24 )
    {
      (*(void (__fastcall **)(struct CCachedVisualImage *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    return v21;
  }
  else
  {
    v7 = v24;
    if ( v24 )
    {
      (*(void (__fastcall **)(struct CCachedVisualImage *))(*(_QWORD *)v24 + 8LL))(v24);
    }
    v24 = v7;
    v22 = GetCurrentFrameId();
    detail::vector_facade<CVisualSurface::SourceCVI,detail::buffer_impl<CVisualSurface::SourceCVI,4,1,detail::liberal_expansion_policy>>::emplace_back<wil::com_ptr_t<CCachedVisualImage,wil::err_returncode_policy>,unsigned __int64>(
      (__int64)this + 88,
      (__int64 *)&v24,
      (__int64)v22);
LABEL_15:
    *a3 = v7;
    return 0LL;
  }
}
