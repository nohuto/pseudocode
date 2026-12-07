/*
 * XREFs of ?GenerateSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCSurfaceBrush@@@Z
 * Callers:
 *     ?GenerateApproxBlur@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 *     ?GenerateNineGridBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCNineGridBrush@@@Z
 * Callees:
 *     ??0CSurfaceBrush@@QEAA@PEAVCComposition@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Create@CBitmapResource@@SAJPEAVCComposition@@PEAVIBitmapRealization@@PEAPEAV1@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetHorizontalAlignment@?$CSurfaceBrushGeneratedT@VCSurfaceBrush@@VCBrush@@@@QEAAJM@Z
 *     ?SetStretchMode@?$CSurfaceBrushGeneratedT@VCSurfaceBrush@@VCBrush@@@@QEAAJW4Enum@MilStretchMode@@@Z
 *     ?SetSurfaceInternal@CSurfaceBrush@@QEAAJPEAVCResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SetVerticalAlignment@?$CSurfaceBrushGeneratedT@VCSurfaceBrush@@VCBrush@@@@QEAAJM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadow::GenerateSurfaceBrush(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        struct IBitmapRealization *a5)
{
  struct IBitmapRealization *v5; // r14
  CResource *v6; // rbx
  struct CBitmapResource *v8; // rdi
  signed __int32 v10; // eax
  unsigned int v11; // esi
  signed __int32 v12; // eax
  CSurfaceBrush *v13; // rax
  CSurfaceBrush *v14; // rax
  CResource *v15; // rbp
  signed __int32 v16; // eax
  struct CBitmapResource *v18; // [rsp+58h] [rbp+10h] BYREF

  v5 = a5;
  v6 = 0LL;
  a5 = 0LL;
  v8 = 0LL;
  v18 = 0LL;
  *(_QWORD *)v5 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, struct IBitmapRealization **))(*(_QWORD *)a3 + 64LL))(a3, &a5);
  v11 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x495u, 0LL);
    goto LABEL_12;
  }
  v12 = CBitmapResource::Create(*(struct CComposition **)(a1 + 24), a5, &v18);
  v11 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x496u, 0LL);
    goto LABEL_10;
  }
  v13 = (CSurfaceBrush *)DefaultHeap::AllocClear(0x108uLL);
  if ( !v13 || (v14 = CSurfaceBrush::CSurfaceBrush(v13, *(struct CComposition **)(a1 + 24)), (v6 = v14) == 0LL) )
  {
    v11 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x499u, 0LL);
LABEL_10:
    v8 = v18;
    goto LABEL_12;
  }
  CMILRefCountImpl::AddReference((CSurfaceBrush *)((char *)v14 + 8));
  v8 = v18;
  v15 = v6;
  v16 = CSurfaceBrush::SetSurfaceInternal(v6, (const struct CResource **)v18, a4);
  v11 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x49Bu, 0LL);
  }
  else
  {
    CSurfaceBrushGeneratedT<CSurfaceBrush,CBrush>::SetStretchMode((__int64)v6, 0);
    CSurfaceBrushGeneratedT<CSurfaceBrush,CBrush>::SetHorizontalAlignment((float *)v6, 0.0);
    CSurfaceBrushGeneratedT<CSurfaceBrush,CBrush>::SetVerticalAlignment((float *)v6, 0.0);
    v6 = 0LL;
    *(_QWORD *)v5 = v15;
  }
LABEL_12:
  if ( v8 )
  {
    (*(void (__fastcall **)(struct CBitmapResource *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( a5 )
  {
    (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)a5 + 16LL))(a5);
  }
  if ( v6 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v6);
  }
  return v11;
}
