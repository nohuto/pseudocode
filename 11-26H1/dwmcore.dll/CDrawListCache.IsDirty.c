/*
 * XREFs of ?IsDirty@CDrawListCache@@QEBA_NPEBVCDrawingContext@@@Z
 * Callers:
 *     ?GetBorderDrawListCacheForCurrentVisual@CDrawingContext@@QEBAJPEAPEAVCDrawListCache@@@Z
 *     ?GetDrawListCache@CWindowNode@@AEBAJPEAVCDrawingContext@@IPEAPEAVCDrawListCache@@@Z
 *     ?IsDrawListCacheDirty@CContent@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?IsDrawListCacheDirty@CDropShadow@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??0CCpuClip@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?Get2DScaleDimensions@CMILMatrix@@QEBAXPEAM0@Z
 *     ?GetCpuClip@CDrawingContext@@QEBAXPEAVCCpuClip@@@Z
 *     ?GetCpuClippingData@CVisual@@QEBAPEAVCCpuClippingData@@PEBVCVisualTree@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?HasClip@CCpuClip@@QEBA_NXZ
 *     ?Is2DAffineOrNaN@CMILMatrix@@QEBA_N_N@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?size@?$vector_facade@PEAVCCompositionSurfaceBitmap@@V?$pointer_buffer_impl@PEAVCCompositionSurfaceBitmap@@$0A@@detail@@@detail@@QEBA_KXZ
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 */

char __fastcall CDrawListCache::IsDirty(CDrawListCache *this, const struct CDrawingContext *a2)
{
  __int64 v4; // rdx
  struct CVisual *CurrentVisual; // rsi
  __int64 **TreeData; // rax
  unsigned __int64 v7; // rdx
  __int32 v8; // xmm1_4
  CVisual *v9; // rax
  struct D2D_RECT_F v11; // [rsp+28h] [rbp-29h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v13[48]; // [rsp+48h] [rbp-9h] BYREF
  int v14; // [rsp+78h] [rbp+27h]
  __int64 v15; // [rsp+B8h] [rbp+67h] BYREF

  if ( !*((_QWORD *)this + 3) || *((_DWORD *)this + 20) != (*((_DWORD *)a2 + 59) != 0) )
  {
    return 1;
  }
  if ( (*((_DWORD *)this + 18) & 0x238) != 0 )
  {
    if ( (*((_DWORD *)this + 18) & 0x200) != 0 )
    {
      CurrentVisual = CDrawingContext::GetCurrentVisual(a2);
      TreeData = CVisual::FindTreeData(CurrentVisual, *(const struct CVisualTree **)(v4 + 7944));
      v7 = *((_QWORD *)this + 3);
      if ( v7 < (unsigned __int64)TreeData[28]
        || (*((_BYTE *)CurrentVisual + 103) & 1) != 0 && v7 < *((_QWORD *)g_pComposition + 92) )
      {
        return 1;
      }
    }
    v14 = 0;
    CMatrixStack::Top((const struct CDrawingContext *)((char *)a2 + 280), (struct CMILMatrix *)v12);
    if ( (*((_BYTE *)this + 72) & 8) != 0 && !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)v12) )
    {
      return 1;
    }
    if ( (*((_BYTE *)this + 72) & 0x10) != 0 )
    {
      if ( !CMILMatrix::Is2DAffineOrNaN((CMILMatrix *)v12) )
      {
        return 1;
      }
      v15 = 0LL;
      CMILMatrix::Get2DScaleDimensions((CMILMatrix *)v12, (float *)&v15, (float *)&v15 + 1);
      COERCE_FLOAT(v8 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v15 - *((float *)this + 16)) & v8) > 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v15 + 1) - *((float *)this + 17)) & v8) > 0.000081380211 )
      {
        return 1;
      }
    }
    if ( (*((_BYTE *)this + 72) & 0x20) != 0 && !CMILMatrix::ProducesUniformZ<1>((__int64)v12) )
    {
      return 1;
    }
  }
  if ( (*((_BYTE *)this + 76) & 4) != 0 )
  {
    v9 = CDrawingContext::GetCurrentVisual(a2);
    if ( *((_QWORD *)this + 4) < (unsigned __int64)CVisual::GetCpuClippingData(
                                                     v9,
                                                     *((const struct CVisualTree **)a2 + 993))[3] )
    {
      if ( !detail::vector_facade<CCompositionSurfaceBitmap *,detail::pointer_buffer_impl<CCompositionSurfaceBitmap *,0>>::size((__int64 *)this + 5)
        || *((_BYTE *)this + 84) )
      {
        return 1;
      }
      CCpuClip::CCpuClip((CCpuClip *)v12);
      CDrawingContext::GetCpuClip(a2, (struct CCpuClip *)v12);
      if ( CCpuClip::HasClip((CCpuClip *)v12) )
      {
        v11 = (struct D2D_RECT_F)*((_OWORD *)this + 3);
        if ( !CCpuClip::FullyContains(v12, &v11, 0LL) )
        {
          CShapePtr::~CShapePtr((CShapePtr *)v13);
          return 1;
        }
      }
      CShapePtr::~CShapePtr((CShapePtr *)v13);
    }
  }
  return 0;
}
