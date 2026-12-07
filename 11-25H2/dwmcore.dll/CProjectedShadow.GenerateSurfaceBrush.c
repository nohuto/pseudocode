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
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetHorizontalAlignment@CSurfaceBrush@@QEAAJM@Z
 *     ?SetSurface@CSurfaceBrush@@QEAAJPEAVCResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBV3@PEBVCSurfaceRenderStrategy@1@@Z
 *     ?SetVerticalAlignment@CSurfaceBrush@@QEAAJM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadow::GenerateSurfaceBrush(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct D2D_RECT_F *a4,
        struct IBitmapRealization *a5)
{
  struct IBitmapRealization *v5; // r14
  struct CBitmapResource *v7; // rbx
  CResource *v8; // rdi
  signed __int32 v10; // eax
  unsigned int v11; // esi
  signed __int32 v12; // eax
  CSurfaceBrush *v13; // rax
  CSurfaceBrush *v14; // rax
  CSurfaceBrush *v15; // rbp
  signed __int32 v16; // eax
  struct CBitmapResource *v18; // [rsp+58h] [rbp+10h] BYREF

  v5 = a5;
  v7 = 0LL;
  a5 = 0LL;
  v8 = 0LL;
  v18 = 0LL;
  *(_QWORD *)v5 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, struct IBitmapRealization **))(*(_QWORD *)a3 + 64LL))(a3, &a5);
  v11 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x49Au, 0LL);
    goto LABEL_12;
  }
  v12 = CBitmapResource::Create(*(struct CComposition **)(a1 + 24), a5, &v18);
  v11 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x49Bu, 0LL);
    goto LABEL_10;
  }
  v13 = (CSurfaceBrush *)DefaultHeap::AllocClear(0xD0uLL);
  if ( !v13
    || (v14 = CSurfaceBrush::CSurfaceBrush(v13, *(struct CComposition **)(a1 + 24)), v15 = v14, (v8 = v14) == 0LL) )
  {
    v11 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x49Eu, 0LL);
LABEL_10:
    v7 = v18;
    goto LABEL_12;
  }
  CMILRefCountImpl::AddReference((CSurfaceBrush *)((char *)v14 + 8));
  v7 = v18;
  v16 = CSurfaceBrush::SetSurface(v8, v18, a4, 0LL, 0LL);
  v11 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x4A0u, 0LL);
  }
  else
  {
    *((_DWORD *)v8 + 30) = 0;
    CBrush::NotifyOnChanged((__int64)v8, 0, (__int64)v8);
    CSurfaceBrush::SetHorizontalAlignment(v8, 0.0);
    CSurfaceBrush::SetVerticalAlignment(v8, 0.0);
    v8 = 0LL;
    *(_QWORD *)v5 = v15;
  }
LABEL_12:
  if ( v7 )
  {
    (*(void (__fastcall **)(struct CBitmapResource *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( a5 )
  {
    (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)a5 + 16LL))(a5);
  }
  if ( v8 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v8);
  }
  return v11;
}
