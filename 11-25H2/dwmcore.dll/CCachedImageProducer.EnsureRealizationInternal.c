/*
 * XREFs of ?EnsureRealizationInternal@CCachedImageProducer@@IEAAJPEAVCDrawingContext@@PEAPEBVCCachedRealization@1@@Z
 * Callers:
 *     ?EnsureDeviceTexture@CStockBitmapProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GenerateBitmapForEffectInput@CWindowBackgroundTreatment@@QEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$emplace_back@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@?$vector_facade@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@Z
 *     ??R?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@QEBAXPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?clear_region@?$vector_facade@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?GetRenderTargetInfo@CRenderTargetBitmap@@UEBA?AVRenderTargetInfo@@XZ
 *     ?IsProtected@CDeviceTextureTarget@@WJI@EBA_NXZ
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@UEBAJXZ
 *     ?IsValid@CRenderTargetBitmap@@UEBAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedImageProducer::EnsureRealizationInternal(
        CCachedImageProducer *this,
        struct CDrawingContext *a2,
        const struct CCachedImageProducer::CCachedRealization **a3)
{
  char v6; // r12
  __int64 v7; // rax
  CRenderTargetBitmap ***v8; // rbx
  __int64 v9; // r14
  CRenderTargetBitmap **v10; // rdi
  CRenderTargetBitmap *v11; // rcx
  __int64 (__fastcall *v12)(CRenderTargetBitmap *); // rax
  int IsValid; // eax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(__int64, __int64); // rax
  float *RenderTargetInfo; // rax
  float *v18; // rcx
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rdx
  bool (__fastcall *v22)(CDeviceTextureTarget *); // rdx
  char v23; // al
  char v24; // al
  __int64 v25; // rcx
  __int64 (__fastcall *v26)(__int64, __int64); // rax
  __int64 v27; // rax
  char IsProtected; // al
  __int64 v30; // rax
  __int64 (__fastcall *v31)(CCachedImageProducer *, struct CDrawingContext *, __int64 *); // rax
  int v32; // ebx
  __int64 **v33; // r8
  __int64 v34; // rcx
  __int64 *v35; // rdx
  __int64 *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v40; // [rsp+28h] [rbp-80h] BYREF
  char v41; // [rsp+30h] [rbp-78h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  const struct CCachedImageProducer::CCachedRealization *v43; // [rsp+B0h] [rbp+8h] BYREF
  __int64 *v44; // [rsp+B8h] [rbp+10h] BYREF

  v6 = *((_BYTE *)g_pComposition + 6506);
  v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 16LL))((char *)a2 + 24);
  v8 = (CRenderTargetBitmap ***)*((_QWORD *)this + 4);
  v9 = v7;
  while ( v8 != *((CRenderTargetBitmap ****)this + 5) )
  {
    v10 = *v8;
    v11 = **v8;
    v12 = *(__int64 (__fastcall **)(CRenderTargetBitmap *))(*(_QWORD *)v11 + 24LL);
    if ( v12 == CRenderTargetBitmap::IsValid )
    {
      IsValid = CRenderTargetBitmap::IsValid(v11);
    }
    else if ( (char *)v12 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
    {
      IsValid = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid(v11);
    }
    else
    {
      IsValid = ((__int64 (__fastcall *)(CRenderTargetBitmap *, __int64 (__fastcall *)(CRenderTargetBitmap *), __int64 (__fastcall *)(_QWORD *)))v12)(
                  v11,
                  CRenderTargetBitmap::IsValid,
                  IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid);
    }
    if ( IsValid < 0 )
    {
      goto LABEL_6;
    }
    v15 = (__int64)*v10;
    v16 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v10 + 88LL);
    if ( v16 == CRenderTargetBitmap::GetRenderTargetInfo )
    {
      RenderTargetInfo = (float *)CRenderTargetBitmap::GetRenderTargetInfo(v15, (__int64)v39);
    }
    else
    {
      RenderTargetInfo = (float *)v16(v15, (__int64)v39);
    }
    v18 = RenderTargetInfo;
    if ( *(_DWORD *)RenderTargetInfo == *(_DWORD *)v9
      && *((_DWORD *)RenderTargetInfo + 1) == *(_DWORD *)(v9 + 4)
      && ((v19 = *((_DWORD *)RenderTargetInfo + 2), v19 == -1) || v19 == *(_DWORD *)(v9 + 8)
                                                               || *(_DWORD *)(v9 + 8) == -3)
      && (v18[4] != 0.0) == (*(float *)(v9 + 16) != 0.0)
      && (!*((_BYTE *)v18 + 20) || *(_BYTE *)(v9 + 20)) )
    {
      v20 = (*(__int64 (__fastcall **)(CRenderTargetBitmap *))(*(_QWORD *)*v10 + 144LL))(*v10);
      v21 = *(_QWORD *)v20;
      if ( !v6 )
      {
        v22 = *(bool (__fastcall **)(CDeviceTextureTarget *))(v21 + 176);
        if ( v22 == CDeviceTextureTarget::IsBlackedOutForReadback )
        {
          v23 = *(_BYTE *)(v20 + 51);
        }
        else
        {
          v23 = v22((CDeviceTextureTarget *)v20);
        }
        if ( v23 )
        {
          v24 = 0;
          goto LABEL_19;
        }
LABEL_28:
        v24 = 1;
        goto LABEL_19;
      }
      if ( *(bool (__fastcall **)(__int64))(v21 + 160) == CDeviceTextureTarget::IsProtected )
      {
        IsProtected = CDeviceTextureTarget::IsProtected(v20);
      }
      else
      {
        IsProtected = (*(__int64 (__fastcall **)(__int64))(v21 + 160))(v20);
      }
      if ( !IsProtected )
      {
        goto LABEL_28;
      }
      v24 = 0;
LABEL_19:
      if ( !v24 )
      {
        goto LABEL_43;
      }
      v25 = (__int64)*v10;
      v26 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v10 + 88LL);
      if ( v26 == CRenderTargetBitmap::GetRenderTargetInfo )
      {
        v27 = CRenderTargetBitmap::GetRenderTargetInfo(v25, (__int64)v39);
      }
      else
      {
        v27 = v26(v25, (__int64)v39);
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v9 + 16) - *(float *)(v27 + 16)) & _xmm) <= 0.0000011920929 )
      {
        *a3 = (const struct CCachedImageProducer::CCachedRealization *)v10;
        return 0LL;
      }
LABEL_6:
      v14 = ((__int64)v8 - *((_QWORD *)this + 4)) >> 3;
      detail::vector_facade<std::unique_ptr<CCachedImageProducer::CCachedRealization>,detail::buffer_impl<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)this + 4,
        v14,
        1LL);
      v8 = (CRenderTargetBitmap ***)(*((_QWORD *)this + 4) + 8 * v14);
    }
    else
    {
LABEL_43:
      ++v8;
    }
  }
  v30 = *(_QWORD *)this;
  *(_QWORD *)v39 = &v43;
  v43 = 0LL;
  v40 = 0LL;
  v31 = *(__int64 (__fastcall **)(CCachedImageProducer *, struct CDrawingContext *, __int64 *))(v30 + 96);
  v41 = 1;
  v32 = v31(this, a2, &v40);
  if ( v41 )
  {
    v33 = *(__int64 ***)v39;
    v34 = v40;
    v35 = **(__int64 ***)v39;
    **(_QWORD **)v39 = v40;
    if ( v35 )
    {
      std::default_delete<CCachedImageProducer::CCachedRealization>::operator()(v34, v35);
    }
  }
  if ( v32 >= 0 )
  {
    v36 = (__int64 *)v43;
    *a3 = v43;
    v44 = v36;
    v43 = 0LL;
    detail::vector_facade<std::unique_ptr<CCachedImageProducer::CCachedRealization>,detail::buffer_impl<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2,1,detail::liberal_expansion_policy>>::emplace_back<std::unique_ptr<CCachedImageProducer::CCachedRealization>>(
      (CCachedImageProducer *)((char *)this + 32),
      &v44,
      v33);
    if ( v43 )
    {
      std::default_delete<CCachedImageProducer::CCachedRealization>::operator()(v37, (__int64 *)v43);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    129LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cachedimageproducer.cpp",
    (const char *)(unsigned int)v32);
  if ( v43 )
  {
    std::default_delete<CCachedImageProducer::CCachedRealization>::operator()(v38, (__int64 *)v43);
  }
  return (unsigned int)v32;
}
