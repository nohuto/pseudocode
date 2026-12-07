/*
 * XREFs of ?GenerateEffectInput@CBackdropVisualImage@@QEAA?AUEffectInput@@XZ
 * Callers:
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 *     ?ProduceRealization@CWindowBackgroundBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetCurrentRenderingRealization@CCachedImageProducer@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetCurrentRenderingRealization@CCachedVisualImage@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetCurrentRenderingRealization@CCompositionSurfaceBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@EffectInput@@SAXPEAU1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBackdropVisualImage::GenerateEffectInput(__int64 a1, __int64 a2)
{
  float v4; // xmm4_4
  float v5; // xmm6_4
  float v6; // xmm9_4
  float v7; // xmm2_4
  float *v8; // rax
  CCompositionSurfaceBitmap *v9; // rbx
  __int64 (__fastcall *v10)(CCachedVisualImage *, struct IBitmapRealization **); // rsi
  CEffectIntermediateProducer *v11; // rsi
  __int64 (__fastcall *v12)(CMILRefCountImpl *); // rax
  __int64 (__fastcall *v13)(CEffectIntermediateProducer *); // rax
  struct IBitmapRealization *v14; // rax
  CResource *v15; // rcx
  __int64 (__fastcall *v16)(CResource *); // rax
  struct IBitmapRealization *v17; // rax
  __int64 v18; // rcx
  __int64 result; // rax
  struct IBitmapRealization *v20[2]; // [rsp+28h] [rbp-39h] BYREF
  float v21; // [rsp+38h] [rbp-29h]
  float v22; // [rsp+3Ch] [rbp-25h]
  float v23[26]; // [rsp+40h] [rbp-21h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a2 + 16) = 0;
  *(_OWORD *)(a2 + 48) = 0LL;
  EffectInput::Reset((struct EffectInput *)a2);
  *(_BYTE *)(a2 + 44) = 1;
  v4 = *(float *)(a1 + 2112) / *(float *)(a1 + 120);
  v5 = *(float *)(a1 + 2116) / *(float *)(a1 + 124);
  LODWORD(v6) = *(_DWORD *)(a1 + 100) ^ _xmm;
  LODWORD(v7) = *(_DWORD *)(a1 + 96) ^ _xmm;
  *(float *)v20 = v4 + 0.0;
  *((float *)&v20[1] + 1) = v5 + 0.0;
  *((float *)v20 + 1) = (float)(v5 * 0.0) + 0.0;
  *(float *)&v20[1] = (float)(v4 * 0.0) + 0.0;
  v21 = (float)((float)(v7 * v4) + (float)(v6 * 0.0)) + (float)(0.0 - (float)(v4 * 0.0));
  v22 = (float)((float)(v6 * v5) + (float)(v7 * 0.0)) + (float)(0.0 - (float)(v5 * 0.0));
  v8 = Matrix3x3::operator*((float *)(a1 + 2132), v23, (float *)v20);
  LOBYTE(v21) = 0;
  *(_OWORD *)(a2 + 48) = *(_OWORD *)v8;
  *(_OWORD *)(a2 + 64) = *((_OWORD *)v8 + 1);
  *(float *)(a2 + 80) = v8[8];
  *(_OWORD *)(a2 + 84) = *(_OWORD *)(a1 + 2088);
  v9 = (CCompositionSurfaceBitmap *)((a1 + 72) & -(__int64)(a1 != 0));
  *(_OWORD *)v20 = 0LL;
  v10 = *(__int64 (__fastcall **)(CCachedVisualImage *, struct IBitmapRealization **))(*(_QWORD *)v9 + 64LL);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v20[1]);
  if ( v10 == CCompositionSurfaceBitmap::GetCurrentRenderingRealization )
  {
    CCompositionSurfaceBitmap::GetCurrentRenderingRealization(v9, &v20[1]);
  }
  else if ( v10 == CCachedVisualImage::GetCurrentRenderingRealization )
  {
    CCachedVisualImage::GetCurrentRenderingRealization(v9, &v20[1]);
  }
  else if ( v10 == CCachedImageProducer::GetCurrentRenderingRealization )
  {
    CCachedImageProducer::GetCurrentRenderingRealization(v9, &v20[1]);
  }
  else
  {
    v10(v9, &v20[1]);
  }
  v11 = v20[0];
  v20[0] = v9;
  if ( v9 )
  {
    v12 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v9 + 8LL);
    if ( v12 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v9);
    }
    else
    {
      v12(v9);
    }
  }
  if ( v11 )
  {
    v13 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v11 + 16LL);
    if ( v13 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v11);
    }
    else
    {
      v13(v11);
    }
  }
  v14 = v20[0];
  v15 = *(CResource **)a2;
  v20[0] = 0LL;
  *(_QWORD *)a2 = v14;
  if ( v15 )
  {
    v16 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v15 + 16LL);
    if ( v16 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v15);
    }
    else
    {
      v16(v15);
    }
  }
  v17 = v20[1];
  v18 = *(_QWORD *)(a2 + 8);
  v20[1] = 0LL;
  *(_QWORD *)(a2 + 8) = v17;
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  *(_BYTE *)(a2 + 16) = LOBYTE(v21);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v20);
  *(_DWORD *)(a2 + 40) |= 0x200u;
  result = a2;
  *(_WORD *)(a2 + 104) = 257;
  *(_BYTE *)(a2 + 106) = 1;
  return result;
}
