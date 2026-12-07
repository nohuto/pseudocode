/*
 * XREFs of ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 *     ?EtwLogCurrentState@CDrawingContext@@QEBAXXZ
 *     ?FillHollowRectangleWithSolidColor@CDrawingContext@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0AEBU_D3DCOLORVALUE@@PEBUD2D_MATRIX_3X2_F@@PEBV2@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetBorderColor@CCompositionSurfaceBitmap@@QEBA?AU_D3DCOLORVALUE@@XZ
 *     ?GetBorderDrawListCacheForCurrentVisual@CDrawingContext@@QEBAJPEAPEAVCDrawListCache@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetSizePreference@CCompositionSurfaceBitmap@@QEBA?AW4SizePreference@@XZ
 *     ?IsCloseRectF@@YA_NAEBUD2D_RECT_F@@0M@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PushOverlayClip@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     ?UseLayoutSizeForBounds@CCompositionSurfaceBitmap@@AEBA_NAEBUD2D_SIZE_F@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     McTemplateU0pppffff_EventWriteTransfer
 */

__int64 __fastcall CCompositionSurfaceBitmap::Draw(
        CCompositionSurfaceBitmap *this,
        struct CDrawingContext *a2,
        struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  char v8; // r13
  __int64 v9; // rdx
  __int64 v10; // r8
  char v12; // al
  float bottom; // xmm0_4
  float right; // xmm1_4
  float top; // xmm2_4
  float left; // xmm3_4
  struct CVisual *CurrentVisual; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v20; // r15
  __int64 v21; // rdx
  int v22; // eax
  unsigned int v23; // ebx
  CDrawingContext *v24; // rbx
  int v25; // eax
  unsigned int v26; // r14d
  int BorderDrawListCacheForCurrentVisual; // eax
  __int64 v28; // rdx
  CDrawListCache *v29; // rbx
  int SizePreference; // eax
  LONG height_low; // xmm1_4
  __int128 *BorderColor; // rax
  int v33; // eax
  int v34; // r14d
  bool v35; // al
  int v36; // eax
  int v37; // esi
  struct D2D_RECT_F v38; // [rsp+50h] [rbp-B0h] BYREF
  struct tagRECT v39; // [rsp+60h] [rbp-A0h] BYREF
  CDrawListCache *v40; // [rsp+70h] [rbp-90h] BYREF
  struct _D3DCOLORVALUE v41; // [rsp+78h] [rbp-88h] BYREF
  int v42; // [rsp+88h] [rbp-78h]
  int v43; // [rsp+8Ch] [rbp-74h]
  _DWORD v44[20]; // [rsp+90h] [rbp-70h] BYREF
  struct D2D_RECT_F v45; // [rsp+E0h] [rbp-20h] BYREF
  struct D2D_RECT_F v46; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v47[4496]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+12F8h] [rbp+11F8h]

  v44[16] = 0;
  v46 = 0LL;
  v45 = 0LL;
  v8 = CCompositionSurfaceBitmap::CalcImageTransform(this, a3, (CMILMatrix *)v44, &v46, &v45);
  if ( IsEmpty(&v45) )
  {
    return 0LL;
  }
  CDrawingContext::EtwLogCurrentState(a2, v9, v10);
  v12 = BYTE1(Microsoft_Windows_Dwm_CoreEnableBits);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    v38 = 0LL;
    if ( v8 )
    {
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v44, &v45, &v38.left);
      bottom = v38.bottom;
      right = v38.right;
      top = v38.top;
      left = v38.left;
      v12 = BYTE1(Microsoft_Windows_Dwm_CoreEnableBits);
    }
    else
    {
      left = v45.left;
      top = v45.top;
      right = v45.right;
      bottom = v45.bottom;
    }
    if ( (v12 & 0x20) != 0 )
    {
      CurrentVisual = CDrawingContext::GetCurrentVisual(a2);
      McTemplateU0pppffff_EventWriteTransfer(v19, v18, CurrentVisual, this, this, 0, 0, right - left, bottom - top);
    }
  }
  v39 = 0LL;
  v20 = 0;
  LOBYTE(v21) = CDrawingContext::DrawAsOverlay(
                  a2,
                  (struct IBitmapResource *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)),
                  &v39);
  if ( !(_BYTE)v21 || TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty(&v39, v21) )
  {
    v24 = a2;
    if ( (_BYTE)v21 )
    {
      *(_QWORD *)&v39.left = a2;
      goto LABEL_22;
    }
  }
  else
  {
    v22 = CDrawingContext::PushOverlayClip(
            a2,
            (__int64 *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)),
            &v39.left);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        264LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionsurfacebitmap.cpp",
        (const char *)(unsigned int)v22);
      return v23;
    }
    v20 = 1;
    v24 = a2;
  }
  v25 = CContent::Draw(this, a2, a3, a4);
  v26 = v25;
  if ( v25 >= 0 )
  {
    if ( v20 )
    {
      CDrawingContext::PopGpuClipRectInternal(v24, 0);
    }
LABEL_22:
    v40 = 0LL;
    BorderDrawListCacheForCurrentVisual = CDrawingContext::GetBorderDrawListCacheForCurrentVisual(a2, &v40);
    v23 = BorderDrawListCacheForCurrentVisual;
    if ( BorderDrawListCacheForCurrentVisual < 0 )
    {
      v28 = 284LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionsurfacebitmap.cpp",
        (const char *)(unsigned int)BorderDrawListCacheForCurrentVisual);
      goto LABEL_40;
    }
    v29 = v40;
    if ( !*((_QWORD *)v40 + 3) )
    {
      CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v47);
      SizePreference = CCompositionSurfaceBitmap::GetSizePreference((__int64)this);
      height_low = LODWORD(a3->height);
      v39.right = LODWORD(a3->width);
      v39.bottom = height_low;
      *(_QWORD *)&v39.left = 0LL;
      if ( SizePreference && CCompositionSurfaceBitmap::UseLayoutSizeForBounds(this, a3) )
      {
        v38 = 0LL;
        if ( v8 )
        {
          CMILMatrix::Transform2DBoundsHelper<0>((__int64)v44, &v46, &v38.left);
        }
        else
        {
          v38 = v46;
        }
        BorderColor = (__int128 *)CCompositionSurfaceBitmap::GetBorderColor(this, &v41);
        v33 = CDrawingContext::FillHollowRectangleWithSolidColor(
                a2,
                (float *)&v39.left,
                &v38.left,
                BorderColor,
                0LL,
                0LL,
                (struct CDrawListEntryBuilder *)v47);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            322LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionsurfacebitmap.cpp",
            (const char *)(unsigned int)v33);
          CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v47);
          v23 = v34;
LABEL_40:
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v40);
          return v23;
        }
      }
      if ( !IsCloseRectF(&v46, &v45, 0.0000011920929) )
      {
        v35 = CCompositionSurfaceBitmap::UseLayoutSizeForBounds(this, a3);
        LODWORD(v41.r) = v44[0];
        LODWORD(v41.g) = v44[1];
        LODWORD(v41.b) = v44[4];
        LODWORD(v41.a) = v44[5];
        v42 = v44[12];
        v43 = v44[13];
        v36 = CDrawingContext::FillHollowRectangleWithSolidColor(
                a2,
                &v46.left,
                &v45.left,
                &xmmword_1803BB1A8,
                (D2DMatrixHelper *)&v41,
                (__int128 *)((unsigned __int64)&v39 & -(__int64)v35),
                (struct CDrawListEntryBuilder *)v47);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            340LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionsurfacebitmap.cpp",
            (const char *)(unsigned int)v36);
          CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v47);
          v23 = v37;
          goto LABEL_40;
        }
      }
      CDrawListCache::Update(v29, a2, (struct CDrawListEntryBuilder *)v47);
      CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v47);
    }
    BorderDrawListCacheForCurrentVisual = CDrawingContext::EmitDrawListCache(a2, v29);
    v23 = BorderDrawListCacheForCurrentVisual;
    if ( BorderDrawListCacheForCurrentVisual >= 0 )
    {
      v23 = 0;
      goto LABEL_40;
    }
    v28 = 346LL;
    goto LABEL_38;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    278LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionsurfacebitmap.cpp",
    (const char *)(unsigned int)v25);
  if ( v20 )
  {
    CDrawingContext::PopGpuClipRectInternal(v24, 0);
  }
  return v26;
}
