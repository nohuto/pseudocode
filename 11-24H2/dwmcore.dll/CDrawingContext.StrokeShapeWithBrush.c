/*
 * XREFs of ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 * Callers:
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callees:
 *     ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
 *     ?ApplyRenderState@CDrawingContext@@UEAAJXZ
 *     ?D2DPrimitiveBlendFromMilCompositingMode@@YA?AW4D2D1_PRIMITIVE_BLEND@@W4Enum@MilCompositingMode@@@Z
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetWidenedBounds@CShape@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAUID2D1StrokeStyle1@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?GetWorldTransform3x2@CDrawingContext@@UEBAXPEAUD2D_MATRIX_3X2_F@@@Z
 *     ?HasDeferredD2DLayers@CScopedClipStack@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0ffff_EventWriteTransfer
 */

__int64 __fastcall CDrawingContext::StrokeShapeWithBrush(
        CDrawingContext *this,
        const struct CShape *a2,
        struct ID2D1Brush *a3,
        float a4,
        struct ID2D1StrokeStyle1 *a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v8)(CRoundedRectangleShape *__hidden, const struct CMILMatrix *, struct ID2D1Geometry **); // rax
  int D2DGeometry; // eax
  DWORD v10; // ebx
  __int64 v11; // r8
  __int64 (*v12)(void); // rax
  int v13; // eax
  __int64 v14; // rsi
  unsigned int v15; // eax
  struct ID2D1Geometry *v16; // r13
  unsigned int v17; // r15d
  _BOOL8 v18; // rbx
  CDrawingContext *v19; // r14
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // r8
  void (__fastcall **v25)(CDrawingContext *, struct D2D_MATRIX_3X2_F *); // rax
  void (__fastcall *v26)(CDrawingContext *, struct D2D_MATRIX_3X2_F *); // rax
  __int64 v27; // rdx
  int v29; // eax
  __int64 v30; // r8
  int WidenedBounds; // eax
  DWORD v32; // r9d
  __int64 v33; // r8
  __int64 v34; // rax
  signed __int32 v35; // eax
  __int64 v36; // r8
  unsigned int v37; // [rsp+28h] [rbp-E0h]
  struct ID2D1Geometry *v38; // [rsp+48h] [rbp-C0h] BYREF
  int v39; // [rsp+50h] [rbp-B8h] BYREF
  int v40; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A8h] BYREF
  struct ID2D1Brush *v42; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v43[3]; // [rsp+70h] [rbp-98h] BYREF
  struct D2D_MATRIX_3X2_F v44; // [rsp+88h] [rbp-80h] BYREF
  struct D2D_MATRIX_3X2_F v45; // [rsp+A0h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+B8h] [rbp-50h] BYREF
  int *v47; // [rsp+C8h] [rbp-40h]
  int v48; // [rsp+D0h] [rbp-38h]
  int v49; // [rsp+D4h] [rbp-34h]
  int *v50; // [rsp+D8h] [rbp-30h]
  int v51; // [rsp+E0h] [rbp-28h]
  int v52; // [rsp+E4h] [rbp-24h]
  _EVENT_DATA_DESCRIPTOR v53; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v54; // [rsp+F8h] [rbp-10h]
  __int64 v55; // [rsp+100h] [rbp-8h]
  struct ID2D1Brush **v56; // [rsp+108h] [rbp+0h]
  __int64 v57; // [rsp+110h] [rbp+8h]

  v5 = *(_QWORD *)a2;
  v42 = a3;
  v43[0] = 0LL;
  v8 = *(__int64 (__fastcall **)(CRoundedRectangleShape *__hidden, const struct CMILMatrix *, struct ID2D1Geometry **))(v5 + 24);
  v38 = 0LL;
  if ( v8 == CPathSegmentsShape::GetD2DGeometry )
  {
    D2DGeometry = CPathSegmentsShape::GetD2DGeometry(a2, 0LL, &v38);
  }
  else if ( v8 == CRoundedRectangleShape::GetD2DGeometry )
  {
    D2DGeometry = CRoundedRectangleShape::GetD2DGeometry(a2, 0LL, &v38);
  }
  else
  {
    D2DGeometry = v8(a2, 0LL, &v38);
  }
  v10 = D2DGeometry;
  if ( D2DGeometry < 0 )
  {
    v37 = 2749;
LABEL_38:
    v32 = v10;
    goto LABEL_32;
  }
  if ( CScopedClipStack::HasDeferredD2DLayers((CDrawingContext *)((char *)this + 744)) )
  {
    *(_OWORD *)&v43[1] = 0LL;
    WidenedBounds = CShape::GetWidenedBounds(a2, (__int64)&v43[1], v11, (__int64)a5);
    v10 = WidenedBounds;
    if ( WidenedBounds < 0 )
    {
      v37 = 2756;
    }
    else
    {
      *(_QWORD *)&v44.m[2][0] = 0LL;
      *(_OWORD *)&v44.m11 = *(_OWORD *)&v43[1];
      WidenedBounds = CDrawingContext::CTryIgnoreCpuClippingScope::Enter(v43, this, (struct D2D_RECT_F *)&v44, 0LL);
      v10 = WidenedBounds;
      if ( WidenedBounds >= 0 )
      {
        goto LABEL_5;
      }
      v37 = 2758;
    }
    v32 = WidenedBounds;
LABEL_32:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, v37, 0LL);
    goto LABEL_20;
  }
LABEL_5:
  v12 = *(__int64 (**)(void))(*((_QWORD *)this + 2) + 112LL);
  if ( (char *)v12 == (char *)CDrawingContext::ApplyRenderState )
  {
    v13 = CDrawingContext::ApplyRenderState((CDrawingContext *)((char *)this + 16));
  }
  else
  {
    v13 = v12();
  }
  v10 = v13;
  if ( v13 < 0 )
  {
    v37 = 2761;
    goto LABEL_38;
  }
  v14 = *((_QWORD *)this + 5);
  v15 = D2DPrimitiveBlendFromMilCompositingMode(*((_DWORD *)this + 62));
  v16 = v38;
  v17 = v15;
  v18 = *((_DWORD *)this + 61) != 0;
  v19 = (CDrawingContext *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
  CD2DContext::FlushDrawList((CD2DContext *)(v14 + 16), v20, v21);
  v22 = 0;
  CD2DContext::EnsureBeginDraw((CD2DContext *)(v14 + 16), v23, v24);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v29 = (*(__int64 (__fastcall **)(CDrawingContext *))(*(_QWORD *)v19 + 8LL))(v19);
    v49 = 0;
    v52 = 0;
    v40 = v29;
    v47 = &v39;
    v50 = &v40;
    v48 = 4;
    v51 = 4;
    v39 = 3;
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_DRAWEVENT_Start,
      v30,
      3u,
      &v46);
  }
  v25 = *(void (__fastcall ***)(CDrawingContext *, struct D2D_MATRIX_3X2_F *))v19;
  memset(&v44, 0, sizeof(v44));
  v26 = *v25;
  if ( v26 == CDrawingContext::GetWorldTransform3x2 )
  {
    CDrawingContext::GetWorldTransform3x2(v19, &v44);
  }
  else
  {
    v26(v19, &v44);
  }
  (*(void (__fastcall **)(_QWORD, struct D2D_MATRIX_3X2_F *))(**(_QWORD **)(v14 + 216) + 240LL))(
    *(_QWORD *)(v14 + 216),
    &v44);
  if ( v17 != *(_DWORD *)(v14 + 412) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v14 + 216) + 624LL))(*(_QWORD *)(v14 + 216), v17);
    *(_DWORD *)(v14 + 412) = v17;
  }
  if ( v18 != *(_DWORD *)(v14 + 408) )
  {
    (*(void (__fastcall **)(_QWORD, _BOOL8))(**(_QWORD **)(v14 + 216) + 256LL))(*(_QWORD *)(v14 + 216), v18);
    *(_DWORD *)(v14 + 408) = v18;
  }
  v45 = v44;
  if ( EventEnabled(Microsoft_Windows_Dwm_Core_Provider_Context[0], &EVTDESC_ETWGUID_DRAWEVENT) )
  {
    v34 = *(_QWORD *)v16;
    *(_OWORD *)&v43[1] = 0LL;
    v35 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, __int64, struct ID2D1StrokeStyle1 *, struct D2D_MATRIX_3X2_F *, _DWORD, _QWORD *))(v34 + 40))(
            v16,
            v27,
            a5,
            &v45,
            LODWORD(FLOAT_0_25),
            &v43[1]);
    v22 = v35;
    v10 = v35;
    if ( v35 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x443u, 0LL);
LABEL_31:
      v32 = v22;
      v37 = 2769;
      goto LABEL_32;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      McTemplateU0ffff_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT,
        v36,
        *((float *)&v43[1] + 1),
        v43[2],
        SBYTE4(v43[2]));
    }
  }
  (*(void (__fastcall **)(_QWORD, struct ID2D1Geometry *, struct ID2D1Brush *))(**(_QWORD **)(v14 + 216) + 176LL))(
    *(_QWORD *)(v14 + 216),
    v16,
    v42);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    LODWORD(v42) = (*(__int64 (__fastcall **)(CDrawingContext *))(*(_QWORD *)v19 + 8LL))(v19);
    v55 = 4LL;
    LODWORD(v41) = 3;
    v54 = &v41;
    v57 = 4LL;
    v56 = &v42;
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)"3",
      v33,
      3u,
      &v53);
  }
  v10 = v22;
  if ( v22 < 0 )
  {
    goto LABEL_31;
  }
LABEL_20:
  CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)v43);
  if ( v38 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  return v10;
}
