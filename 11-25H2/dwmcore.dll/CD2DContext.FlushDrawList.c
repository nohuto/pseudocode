/*
 * XREFs of ?FlushDrawList@CD2DContext@@QEAAJXZ
 * Callers:
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?Clear@CD2DContext@@UEAAXPEBVID2DContextOwner@@AEBU_D3DCOLORVALUE@@@Z
 *     ?Clear@CDrawingContext@@UEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?DrawGenericInk@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAUIDCompositionDirectInkWetStrokePartner@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@M_N@Z
 *     ?DrawImage@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAUID2D1Effect@@PEBUD2D_POINT_2F@@@Z
 *     ?DrawInk@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAUID2D1Ink@@AEBU_D3DCOLORVALUE@@PEAUID2D1InkStyle@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?DrawShape@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEBUID2D1Geometry@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?DrawTextW@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAGIPEAUIDWriteTextFormat@@AEBUD2D_RECT_F@@AEBU_D3DCOLORVALUE@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@W4D2D1_DRAW_TEXT_OPTIONS@@W4DWRITE_MEASURING_MODE@@@Z
 *     ?DrawYCbCrBitmap@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAUID2D1Bitmap1@@1W4D2D1_YCBCR_CHROMA_SUBSAMPLING@@PEBUD2D_RECT_F@@MW4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?FillEffect@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAUID2D1Effect@@PEBUD2D_RECT_F@@PEBUD2D_POINT_2F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?FillRectangles@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEBUD2D_RECT_F@@IPEAUID2D1Brush@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMILSurfaceRect_@RectUniqueness@@UNotNeeded@4@@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?FillRectangleWithSolidColor@CD2DContext@@UEAAJPEBVID2DContextOwner@@AEBUD2D_RECT_F@@AEBU_D3DCOLORVALUE@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?FillShape@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEBUID2D1Geometry@@PEAUID2D1Brush@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?FlushD2D@CD2DContext@@UEAAJPEBVID2DContextOwner@@@Z
 *     ?PopLayer@CD2DContext@@UEAAXPEBVID2DContextOwner@@@Z
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?PopTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAPEAVIDeviceTarget@@@Z
 *     ?PushLayer@CD2DContext@@UEAAXPEBVID2DContextOwner@@AEBUD2D_RECT_F@@PEAUID2D1Geometry@@PEAUD2D_MATRIX_3X2_F@@MW4D2D1_ANTIALIAS_MODE@@W4D2D1_LAYER_OPTIONS1@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?PushTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAVIDeviceTarget@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?RestoreState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 * Callees:
 *     ??1CDrawListEntryBatch@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?ApplyCurrentClip@CD2DTarget@@QEAAXXZ
 *     ?Flush@CBatchOptimizer@@QEAAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CD2DContext::FlushDrawList(CD2DContext *this, __int64 a2, __int64 a3)
{
  CBatchOptimizer *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbp
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v9; // rdi
  __int64 v10; // rcx
  int v11; // ebx
  int v12; // ebx
  CDrawListEntryBatch *(__fastcall *v13)(CDrawListEntryBatch *, char); // rax
  unsigned int i; // r14d
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rdx
  int v18; // [rsp+30h] [rbp-A8h] BYREF
  int v19; // [rsp+38h] [rbp-A0h] BYREF
  int v20; // [rsp+40h] [rbp-98h] BYREF
  int v21; // [rsp+48h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+50h] [rbp-88h] BYREF
  int *v23; // [rsp+60h] [rbp-78h]
  __int64 v24; // [rsp+68h] [rbp-70h]
  int *v25; // [rsp+70h] [rbp-68h]
  __int64 v26; // [rsp+78h] [rbp-60h]
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+80h] [rbp-58h] BYREF
  int *v28; // [rsp+90h] [rbp-48h]
  __int64 v29; // [rsp+98h] [rbp-40h]
  int *v30; // [rsp+A0h] [rbp-38h]
  __int64 v31; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( *((_QWORD *)this + 17) )
  {
    v4 = (CBatchOptimizer *)*((_QWORD *)this + 18);
    if ( v4 )
    {
      CBatchOptimizer::Flush(v4);
    }
    v5 = *((_QWORD *)this + 17);
    v6 = 0LL;
    *(_DWORD *)(v5 + 44) = *((_DWORD *)this + 8);
    *(_QWORD *)(v5 + 32) = 0LL;
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 17);
    *((_QWORD *)this + 17) = 0LL;
    if ( v7 )
    {
      v9 = v7;
      if ( !*((_BYTE *)this + 437) )
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
        {
          v19 = 0;
          v23 = &v18;
          v18 = 16;
          v25 = &v19;
          v24 = 4LL;
          v26 = 4LL;
          McGenEventWrite_EventWriteTransfer(
            Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_ETWGUID_DRAWEVENT_Start,
            a3,
            3u,
            &v22);
        }
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 25) + 384LL))(
          *((_QWORD *)this + 25),
          a2,
          a3);
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
        {
          v21 = 0;
          v28 = &v20;
          v20 = 16;
          v30 = &v21;
          v29 = 4LL;
          v31 = 4LL;
          McGenEventWrite_EventWriteTransfer(
            Microsoft_Windows_Dwm_Core_Provider_Context,
            (const EVENT_DESCRIPTOR *)"3",
            a3,
            3u,
            &v27);
        }
        for ( i = 0; i < *((_DWORD *)this + 88); v6 = v15 )
        {
          v15 = *(_QWORD *)(*((_QWORD *)this + 41) + 8LL * i);
          if ( v6 )
          {
            *(_BYTE *)(v6 + 78) = 0;
          }
          if ( !*(_BYTE *)(v15 + 78) )
          {
            v16 = *(_QWORD *)(v15 + 40);
            v17 = *(_QWORD *)(v15 + 32);
            *(_QWORD *)(v15 + 16) = this;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 26) + 56LL))(
              *((_QWORD *)this + 26),
              v17,
              v16);
            *(_BYTE *)(v15 + 78) = 1;
            CD2DTarget::ApplyCurrentClip((CD2DTarget *)v15);
          }
          ++i;
        }
        *((_BYTE *)this + 437) = 1;
      }
      v10 = *((_QWORD *)this + 26);
      *((_BYTE *)this + 438) = 1;
      (*(void (__fastcall **)(__int64, volatile signed __int32 *, __int64))(*(_QWORD *)v10 + 120LL))(v10, v9, a3);
      v11 = _InterlockedDecrement(v9 + 2);
      if ( v11 < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      if ( !v11 )
      {
        if ( _InterlockedAdd(v9 + 2, 1u) <= 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            24LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 40LL))(v9);
        v12 = _InterlockedDecrement(v9 + 2);
        if ( v12 < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        if ( !v12 )
        {
          if ( _InterlockedDecrement(v9 + 2) < -1 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              38LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          v13 = *(CDrawListEntryBatch *(__fastcall **)(CDrawListEntryBatch *, char))(*(_QWORD *)v9 + 32LL);
          if ( v13 == CDrawListEntryBatch::`scalar deleting destructor' )
          {
            CDrawListEntryBatch::~CDrawListEntryBatch((CDrawListEntryBatch *)v9);
            operator delete((void *)v9);
          }
          else
          {
            v13((CDrawListEntryBatch *)v9, 1);
          }
        }
      }
    }
  }
  return 0LL;
}
