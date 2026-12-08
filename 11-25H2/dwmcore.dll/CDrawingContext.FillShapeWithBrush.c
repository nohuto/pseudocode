/*
 * XREFs of ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 * Callers:
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callees:
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?DoesCpuClipFullyContainRect@CDrawingContext@@QEBA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?GetCurrentZ@CDrawingContext@@UEBAHXZ
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetTightBounds@CShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?GetWorldTransform3x2@CDrawingContext@@UEBAXPEAUD2D_MATRIX_3X2_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector_facade@UClippingScopeState@CScopedClipStack@@V?$buffer_impl@UClippingScopeState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?PopClippingScope@CDrawingContext@@AEAAX_N@Z
 *     ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CDrawingContext::FillShapeWithBrush(
        CDrawingContext *this,
        const struct CShape *a2,
        struct ID2D1Brush *a3)
{
  __int64 (__fastcall *v4)(CRoundedRectangleShape *__hidden, const struct CMILMatrix *, struct ID2D1Geometry **); // rax
  signed __int32 v5; // r12d
  CDrawingContext *v6; // rbx
  signed __int32 D2DGeometry; // eax
  __int64 v10; // r8
  DWORD v11; // edi
  __int64 v12; // rax
  __int64 (__fastcall *v13)(CDrawingContext *); // rax
  signed __int32 v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // ecx
  unsigned int v18; // r15d
  __int64 v19; // r14
  unsigned int v20; // edi
  CDrawingContext *v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r8
  void (__fastcall **v25)(CDrawingContext *, struct D2D_MATRIX_3X2_F *); // rax
  void (__fastcall *v26)(CDrawingContext *, struct D2D_MATRIX_3X2_F *); // rax
  BOOLEAN v27; // al
  __int64 v28; // r15
  int v30; // eax
  __int64 (__fastcall *v31)(CDrawingContext *); // rax
  int v32; // eax
  __int64 v33; // rax
  signed __int32 v34; // eax
  __int64 v35; // r8
  __int64 (__fastcall *v36)(CDrawingContext *); // rax
  int CurrentZ; // eax
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 (__fastcall *v40)(CPolygonShape *, __int64, CMILMatrix *); // rax
  signed __int32 TightBounds; // eax
  const struct CMILMatrix *TopByReference; // rax
  const struct CMILMatrix *v43; // rax
  signed __int32 v44; // ebx
  unsigned int v45; // eax
  int v46; // ecx
  struct ID2D1Geometry *v47; // [rsp+38h] [rbp-D0h] BYREF
  int v48; // [rsp+40h] [rbp-C8h] BYREF
  int v49; // [rsp+48h] [rbp-C0h] BYREF
  __int32 v50; // [rsp+50h] [rbp-B8h] BYREF
  __int32 v51; // [rsp+58h] [rbp-B0h] BYREF
  __int32 v52; // [rsp+60h] [rbp-A8h] BYREF
  __int32 v53; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v54[3]; // [rsp+70h] [rbp-98h] BYREF
  struct D2D_MATRIX_3X2_F v55; // [rsp+88h] [rbp-80h] BYREF
  __m128 v56; // [rsp+A0h] [rbp-68h] BYREF
  struct D2D_MATRIX_3X2_F v57; // [rsp+B0h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v58; // [rsp+C8h] [rbp-40h] BYREF
  __int32 *v59; // [rsp+D8h] [rbp-30h]
  __int64 v60; // [rsp+E0h] [rbp-28h]
  __int32 *v61; // [rsp+E8h] [rbp-20h]
  __int64 v62; // [rsp+F0h] [rbp-18h]
  __int32 *v63; // [rsp+F8h] [rbp-10h]
  __int64 v64; // [rsp+100h] [rbp-8h]
  __int32 *v65; // [rsp+108h] [rbp+0h]
  __int64 v66; // [rsp+110h] [rbp+8h]
  _EVENT_DATA_DESCRIPTOR v67; // [rsp+118h] [rbp+10h] BYREF
  int *v68; // [rsp+128h] [rbp+20h]
  __int64 v69; // [rsp+130h] [rbp+28h]
  int *v70; // [rsp+138h] [rbp+30h]
  __int64 v71; // [rsp+140h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR v72; // [rsp+148h] [rbp+40h] BYREF
  _QWORD *v73; // [rsp+158h] [rbp+50h]
  __int64 v74; // [rsp+160h] [rbp+58h]
  _QWORD *v75; // [rsp+168h] [rbp+60h]
  __int64 v76; // [rsp+170h] [rbp+68h]

  v4 = *(__int64 (__fastcall **)(CRoundedRectangleShape *__hidden, const struct CMILMatrix *, struct ID2D1Geometry **))(*(_QWORD *)a2 + 24LL);
  v5 = 0;
  v6 = 0LL;
  v47 = 0LL;
  if ( v4 == CPathSegmentsShape::GetD2DGeometry )
  {
    D2DGeometry = CPathSegmentsShape::GetD2DGeometry(a2, 0LL, &v47);
  }
  else if ( v4 == CRoundedRectangleShape::GetD2DGeometry )
  {
    D2DGeometry = CRoundedRectangleShape::GetD2DGeometry(a2, 0LL, &v47);
  }
  else
  {
    D2DGeometry = v4(a2, 0LL, &v47);
  }
  v11 = D2DGeometry;
  if ( D2DGeometry < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0xA99u, 0LL);
    goto LABEL_23;
  }
  v12 = *((_QWORD *)this + 94);
  if ( v12 != *((_QWORD *)this + 93) && *(_QWORD *)(v12 - 160) )
  {
    v39 = *(_QWORD *)a2;
    *(_OWORD *)&v54[1] = 0LL;
    v40 = *(__int64 (__fastcall **)(CPolygonShape *, __int64, CMILMatrix *))(v39 + 48);
    if ( v40 == CShape::GetTightBounds )
    {
      TightBounds = CShape::GetTightBounds(a2, (__int64)&v54[1], 0LL);
    }
    else
    {
      TightBounds = v40(a2, (__int64)&v54[1], 0LL);
    }
    v11 = TightBounds;
    if ( TightBounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0xAA0u, 0LL);
      goto LABEL_23;
    }
    *(_QWORD *)&v55.m[2][0] = 0LL;
    *(_OWORD *)&v55.m11 = *(_OWORD *)&v54[1];
    TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 288));
    if ( CDrawingContext::DoesCpuClipFullyContainRect(this, (struct D2D_RECT_F *)&v55, (__int64)TopByReference) )
    {
      v56 = 0LL;
      v43 = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 288));
      v44 = CDrawingContext::PushClippingScope((__int64)this, 0LL, 1LL, 1, (__int64)v43, v56.m128_f32);
      v11 = v44;
      if ( v44 < 0 )
      {
        v45 = 6831;
      }
      else
      {
        v44 = CDrawingContext::PushGpuClipRectInternal((__int64)this, 0LL, &v56, 0, 1);
        v11 = v44;
        if ( v44 >= 0 )
        {
          v6 = this;
          goto LABEL_6;
        }
        CDrawingContext::PopClippingScope(this, 0);
        v45 = 6844;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, v45, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0xAA2u, 0LL);
      goto LABEL_23;
    }
  }
LABEL_6:
  v13 = *(__int64 (__fastcall **)(CDrawingContext *))(*((_QWORD *)this + 2) + 112LL);
  if ( v13 == CDrawingContext::ApplyRenderState )
  {
    v14 = CDrawingContext::ApplyRenderStateInternal(this, 0LL, v10);
  }
  else
  {
    v14 = v13((CDrawingContext *)((char *)this + 16));
  }
  v11 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0xAA5u, 0LL);
    goto LABEL_22;
  }
  v17 = *((_DWORD *)this + 62);
  v18 = 0;
  v19 = *((_QWORD *)this + 5);
  v20 = 1;
  if ( v17 )
  {
    v46 = v17 - 1;
    if ( v46 )
    {
      if ( v46 == 3 )
      {
        v18 = 2;
      }
    }
    else
    {
      v18 = 1;
    }
  }
  if ( !*((_DWORD *)this + 61) )
  {
    v20 = 0;
  }
  v54[1] = v47;
  v21 = (CDrawingContext *)((char *)this + 24);
  CD2DContext::FlushDrawList((CD2DContext *)(v19 + 16), v15, v16);
  CD2DContext::EnsureBeginDraw((CD2DContext *)(v19 + 16), v22, v23);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v31 = *(__int64 (__fastcall **)(CDrawingContext *))(*(_QWORD *)v21 + 8LL);
    if ( v31 == CDrawingContext::GetCurrentZ )
    {
      v32 = *((_DWORD *)v21 + 1988);
    }
    else
    {
      v32 = v31(v21);
    }
    v49 = v32;
    v48 = 3;
    v68 = &v48;
    v69 = 4LL;
    v70 = &v49;
    v71 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_DRAWEVENT_Start,
      v24,
      3u,
      &v67);
  }
  v25 = *(void (__fastcall ***)(CDrawingContext *, struct D2D_MATRIX_3X2_F *))v21;
  memset(&v55, 0, sizeof(v55));
  v26 = *v25;
  if ( v26 == CDrawingContext::GetWorldTransform3x2 )
  {
    CDrawingContext::GetWorldTransform3x2(v21, &v55);
  }
  else
  {
    v26(v21, &v55);
  }
  (*(void (__fastcall **)(_QWORD, struct D2D_MATRIX_3X2_F *))(**(_QWORD **)(v19 + 216) + 240LL))(
    *(_QWORD *)(v19 + 216),
    &v55);
  if ( v18 != *(_DWORD *)(v19 + 412) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v19 + 216) + 624LL))(*(_QWORD *)(v19 + 216), v18);
    *(_DWORD *)(v19 + 412) = v18;
  }
  if ( v20 != *(_DWORD *)(v19 + 408) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v19 + 216) + 256LL))(*(_QWORD *)(v19 + 216), v20);
    *(_DWORD *)(v19 + 408) = v20;
  }
  v57 = v55;
  v27 = EventEnabled(Microsoft_Windows_Dwm_Core_Provider_Context[0], &EVTDESC_ETWGUID_DRAWEVENT);
  v28 = v54[1];
  if ( !v27 )
  {
    goto LABEL_20;
  }
  v33 = *(_QWORD *)v54[1];
  v56 = 0LL;
  v34 = (*(__int64 (__fastcall **)(_QWORD, struct D2D_MATRIX_3X2_F *, __m128 *))(v33 + 32))(v54[1], &v57, &v56);
  v5 = v34;
  v11 = v34;
  if ( v34 >= 0 )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v59 = &v50;
      v53 = v56.m128_i32[3];
      v61 = &v51;
      v63 = &v52;
      v65 = &v53;
      v52 = v56.m128_i32[2];
      v51 = v56.m128_i32[1];
      v50 = v56.m128_i32[0];
      v60 = 4LL;
      v62 = 4LL;
      v64 = 4LL;
      v66 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT,
        v35,
        5u,
        &v58);
    }
LABEL_20:
    (*(void (__fastcall **)(_QWORD, __int64, struct ID2D1Brush *, _QWORD))(**(_QWORD **)(v19 + 216) + 184LL))(
      *(_QWORD *)(v19 + 216),
      v28,
      a3,
      0LL);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v36 = *(__int64 (__fastcall **)(CDrawingContext *))(*(_QWORD *)v21 + 8LL);
      if ( v36 == CDrawingContext::GetCurrentZ )
      {
        CurrentZ = CDrawingContext::GetCurrentZ(v21);
      }
      else
      {
        CurrentZ = v36(v21);
      }
      LODWORD(v54[1]) = CurrentZ;
      LODWORD(v54[0]) = 3;
      v73 = v54;
      v74 = 4LL;
      v75 = &v54[1];
      v76 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        (const EVENT_DESCRIPTOR *)"3",
        v38,
        3u,
        &v72);
    }
    v11 = v5;
    if ( v5 >= 0 )
    {
      goto LABEL_22;
    }
    goto LABEL_62;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x410u, 0LL);
LABEL_62:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xAABu, 0LL);
LABEL_22:
  if ( v6 )
  {
    v30 = *((_DWORD *)v6 + 780);
    if ( v30 )
    {
      *((_DWORD *)v6 + 780) = v30 - 1;
    }
    --*(_QWORD *)(*((_QWORD *)v6 + 94) - 184LL);
    *((_BYTE *)v6 + 8065) = 1;
    detail::vector_facade<CScopedClipStack::ClippingScopeState,detail::buffer_impl<CScopedClipStack::ClippingScopeState,10,1,detail::liberal_expansion_policy>>::pop_back((__int64 *)v6 + 93);
  }
LABEL_23:
  if ( v47 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v47 + 16LL))(v47);
  }
  return v11;
}
