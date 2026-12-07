/*
 * XREFs of ?RecordUse@CCachedImageProducer@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RecordBitmapRealizationInfo@CDrawingContext@@QEAAJPEAVIBitmapRealization@@@Z
 *     ?UpdateBitmaps@CBrushRenderingEffect@@UEAAJPEAVCDrawingContext@@@Z
 *     ?UpdateBitmaps@CCommonRenderingEffect@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$emplace_back@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@?$vector_facade@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@Z
 *     ??R?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@QEBAXPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?clear_region@?$vector_facade@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?GetRenderTargetInfo@CRenderTargetBitmap@@UEBA?AVRenderTargetInfo@@XZ
 *     ?IsProtected@CDeviceTextureTarget@@WJI@EBA_NXZ
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@UEBAJXZ
 *     ?IsValid@CRenderTargetBitmap@@UEBAJXZ
 *     ?RecordUse@CRenderTargetBitmap@@UEAAJPEAVCDrawingContext@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedImageProducer::RecordUse(CCachedImageProducer *this, struct CDrawingContext *a2)
{
  __int64 *v2; // rsi
  char v4; // bp
  __int64 v5; // rax
  CRenderTargetBitmap ***v6; // rbx
  __int64 v7; // r14
  CRenderTargetBitmap **v8; // rdi
  CRenderTargetBitmap *v9; // rcx
  __int64 (__fastcall *v10)(CRenderTargetBitmap *); // rax
  int IsValid; // eax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, __int64); // rax
  float *RenderTargetInfo; // rax
  float *v16; // rcx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rdx
  bool (__fastcall *v20)(CDeviceTextureTarget *__hidden); // rdx
  char v21; // al
  char v22; // al
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(__int64, __int64); // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 (__fastcall *v27)(__int64 *, struct CDrawingContext *, __int64 **); // rax
  unsigned int v28; // ebx
  __int64 **v29; // r8
  __int64 *v30; // rdx
  __int64 v31; // rcx
  CRenderTargetBitmap *v32; // rcx
  __int64 (__fastcall *v33)(CRenderTargetBitmap *, struct CDrawingContext *); // rax
  int v34; // eax
  unsigned int v35; // ebx
  char IsProtected; // al
  __int64 v38; // rcx
  __int64 *v39; // [rsp+28h] [rbp-B0h] BYREF
  char v40; // [rsp+30h] [rbp-A8h]
  _BYTE v41[24]; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE v42[32]; // [rsp+50h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  __int64 *v44; // [rsp+E0h] [rbp+8h] BYREF
  __int64 *v45; // [rsp+E8h] [rbp+10h] BYREF

  v2 = (__int64 *)((char *)this - 16);
  v4 = *((_BYTE *)g_pComposition + 6506);
  v5 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 16LL))((char *)a2 + 24);
  v6 = (CRenderTargetBitmap ***)v2[4];
  v7 = v5;
  while ( v6 != (CRenderTargetBitmap ***)v2[5] )
  {
    v8 = *v6;
    v9 = **v6;
    v10 = *(__int64 (__fastcall **)(CRenderTargetBitmap *))(*(_QWORD *)v9 + 24LL);
    if ( v10 == CRenderTargetBitmap::IsValid )
    {
      IsValid = CRenderTargetBitmap::IsValid(v9);
    }
    else if ( (char *)v10 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid )
    {
      IsValid = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid(v9);
    }
    else
    {
      IsValid = ((__int64 (__fastcall *)(CRenderTargetBitmap *, __int64 (__fastcall *)(_QWORD *)))v10)(
                  v9,
                  IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsValid);
    }
    if ( IsValid < 0 )
    {
      goto LABEL_6;
    }
    v13 = (__int64)*v8;
    v14 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v8 + 88LL);
    if ( v14 == CRenderTargetBitmap::GetRenderTargetInfo )
    {
      RenderTargetInfo = (float *)CRenderTargetBitmap::GetRenderTargetInfo(v13, (__int64)v41);
    }
    else
    {
      RenderTargetInfo = (float *)v14(v13, (__int64)v41);
    }
    v16 = RenderTargetInfo;
    if ( *(_DWORD *)RenderTargetInfo == *(_DWORD *)v7
      && *((_DWORD *)RenderTargetInfo + 1) == *(_DWORD *)(v7 + 4)
      && ((v17 = *((_DWORD *)RenderTargetInfo + 2), v17 == -1) || v17 == *(_DWORD *)(v7 + 8)
                                                               || *(_DWORD *)(v7 + 8) == -3)
      && (v16[4] != 0.0) == (*(float *)(v7 + 16) != 0.0)
      && (!*((_BYTE *)v16 + 20) || *(_BYTE *)(v7 + 20)) )
    {
      v18 = (*(__int64 (__fastcall **)(CRenderTargetBitmap *))(*(_QWORD *)*v8 + 144LL))(*v8);
      v19 = *(_QWORD *)v18;
      if ( !v4 )
      {
        v20 = *(bool (__fastcall **)(CDeviceTextureTarget *__hidden))(v19 + 176);
        if ( v20 == CDeviceTextureTarget::IsBlackedOutForReadback )
        {
          v21 = *(_BYTE *)(v18 + 51);
        }
        else
        {
          v21 = v20((CDeviceTextureTarget *)v18);
        }
        if ( v21 )
        {
          v22 = 0;
          goto LABEL_19;
        }
LABEL_37:
        v22 = 1;
        goto LABEL_19;
      }
      if ( *(bool (__fastcall **)(__int64))(v19 + 160) == CDeviceTextureTarget::IsProtected )
      {
        IsProtected = CDeviceTextureTarget::IsProtected(v18);
      }
      else
      {
        IsProtected = (*(__int64 (__fastcall **)(__int64))(v19 + 160))(v18);
      }
      if ( !IsProtected )
      {
        goto LABEL_37;
      }
      v22 = 0;
LABEL_19:
      if ( !v22 )
      {
        goto LABEL_46;
      }
      v23 = (__int64)*v8;
      v24 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v8 + 88LL);
      if ( v24 == CRenderTargetBitmap::GetRenderTargetInfo )
      {
        v25 = CRenderTargetBitmap::GetRenderTargetInfo(v23, (__int64)v42);
      }
      else
      {
        v25 = v24(v23, (__int64)v42);
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v7 + 16) - *(float *)(v25 + 16)) & _xmm) <= 0.0000011920929 )
      {
        goto LABEL_30;
      }
LABEL_6:
      v12 = ((__int64)v6 - v2[4]) >> 3;
      detail::vector_facade<std::unique_ptr<CCachedImageProducer::CCachedRealization>,detail::buffer_impl<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2,1,detail::liberal_expansion_policy>>::clear_region(
        v2 + 4,
        v12,
        1LL);
      v6 = (CRenderTargetBitmap ***)(v2[4] + 8 * v12);
    }
    else
    {
LABEL_46:
      ++v6;
    }
  }
  v26 = *v2;
  v44 = 0LL;
  v39 = 0LL;
  v27 = *(__int64 (__fastcall **)(__int64 *, struct CDrawingContext *, __int64 **))(v26 + 96);
  v40 = 1;
  v28 = v27(v2, a2, &v39);
  if ( v40 )
  {
    v29 = &v44;
    v30 = v44;
    v44 = v39;
    if ( v30 )
    {
      std::default_delete<CCachedImageProducer::CCachedRealization>::operator()((__int64)v39, v30);
    }
  }
  if ( (v28 & 0x80000000) == 0 )
  {
    v8 = (CRenderTargetBitmap **)v44;
    v45 = v44;
    v44 = 0LL;
    detail::vector_facade<std::unique_ptr<CCachedImageProducer::CCachedRealization>,detail::buffer_impl<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2,1,detail::liberal_expansion_policy>>::emplace_back<std::unique_ptr<CCachedImageProducer::CCachedRealization>>(
      (detail::liberal_expansion_policy *)(v2 + 4),
      &v45,
      v29);
    if ( v44 )
    {
      std::default_delete<CCachedImageProducer::CCachedRealization>::operator()(v31, v44);
    }
LABEL_30:
    v32 = (CRenderTargetBitmap *)((char *)*v8 + 8);
    v33 = *(__int64 (__fastcall **)(CRenderTargetBitmap *, struct CDrawingContext *))(*(_QWORD *)v32 + 88LL);
    if ( v33 == CRenderTargetBitmap::RecordUse )
    {
      v34 = CRenderTargetBitmap::RecordUse(v32, a2);
    }
    else
    {
      v34 = v33(v32, a2);
    }
    v35 = v34;
    if ( v34 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      50LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cachedimageproducer.cpp",
      (const char *)(unsigned int)v34);
    return v35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    129LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cachedimageproducer.cpp",
    (const char *)v28);
  if ( v44 )
  {
    std::default_delete<CCachedImageProducer::CCachedRealization>::operator()(v38, v44);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    48LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cachedimageproducer.cpp",
    (const char *)v28);
  return v28;
}
