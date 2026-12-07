/*
 * XREFs of ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 * Callers:
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callees:
 *     ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?D2DPrimitiveBlendFromMilCompositingMode@@YA?AW4D2D1_PRIMITIVE_BLEND@@W4Enum@MilCompositingMode@@@Z
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?GetWidenedBounds@CShape@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAUID2D1StrokeStyle1@@PEBUD2D_MATRIX_3X2_F@@@Z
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
  __int64 (__fastcall *v8)(const struct CShape *, _QWORD, __int64 *); // rax
  signed __int32 WidenedBounds; // eax
  unsigned __int32 v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rsi
  unsigned int v13; // r12d
  unsigned int v14; // r15d
  unsigned __int64 v15; // r14
  __int64 v16; // r8
  signed __int32 v17; // edi
  __int64 v18; // rdx
  __int64 v19; // r8
  void (__fastcall **v20)(unsigned __int64, _EVENT_DATA_DESCRIPTOR *); // rax
  BOOLEAN v21; // al
  __int64 v22; // rdx
  __int64 v23; // r15
  __int64 v25; // r8
  __int64 v26; // rax
  signed __int32 v27; // eax
  __int64 v28; // r8
  __int64 v29; // r8
  unsigned int v30; // [rsp+28h] [rbp-B1h]
  int v31; // [rsp+48h] [rbp-91h] BYREF
  _QWORD v32[3]; // [rsp+50h] [rbp-89h] BYREF
  __int64 v33; // [rsp+68h] [rbp-71h] BYREF
  __int64 v34; // [rsp+70h] [rbp-69h] BYREF
  struct ID2D1Brush *v35; // [rsp+78h] [rbp-61h]
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+80h] [rbp-59h] BYREF
  int *v37; // [rsp+90h] [rbp-49h]
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+98h] [rbp-41h] BYREF
  int *v39; // [rsp+A8h] [rbp-31h]
  __int64 v40; // [rsp+B0h] [rbp-29h]
  int *v41; // [rsp+B8h] [rbp-21h]
  __int64 v42; // [rsp+C0h] [rbp-19h]

  v5 = *(_QWORD *)a2;
  v35 = a3;
  v34 = 0LL;
  v8 = *(__int64 (__fastcall **)(const struct CShape *, _QWORD, __int64 *))(v5 + 24);
  v33 = 0LL;
  WidenedBounds = v8(a2, 0LL, &v33);
  v10 = WidenedBounds;
  if ( WidenedBounds < 0 )
  {
    v30 = 2620;
    goto LABEL_24;
  }
  if ( !CScopedClipStack::HasDeferredD2DLayers((CDrawingContext *)((char *)this + 736)) )
  {
    goto LABEL_3;
  }
  *(_OWORD *)&v32[1] = 0LL;
  WidenedBounds = CShape::GetWidenedBounds((__int64 *)a2, (__int64)&v32[1], v11, (__int64)a5);
  v10 = WidenedBounds;
  if ( WidenedBounds < 0 )
  {
    v30 = 2627;
    goto LABEL_24;
  }
  v39 = 0LL;
  v38 = *(_EVENT_DATA_DESCRIPTOR *)&v32[1];
  WidenedBounds = CDrawingContext::CTryIgnoreCpuClippingScope::Enter(&v34, this, (struct D2D_RECT_F *)&v38, 0LL);
  v10 = WidenedBounds;
  if ( WidenedBounds < 0 )
  {
    v30 = 2629;
LABEL_24:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, WidenedBounds, v30, 0LL);
    goto LABEL_14;
  }
LABEL_3:
  WidenedBounds = CDrawingContext::ApplyRenderStateInternal(this, 0LL);
  v10 = WidenedBounds;
  if ( WidenedBounds < 0 )
  {
    v30 = 2632;
    goto LABEL_24;
  }
  v12 = *((_QWORD *)this + 4);
  v13 = D2DPrimitiveBlendFromMilCompositingMode(*((_DWORD *)this + 60));
  v14 = *((_DWORD *)this + 59) != 0;
  v32[1] = v33;
  v15 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
  CD2DContext::FlushDrawList((CD2DContext *)(v12 + 16), (__int64)this + 16, v16);
  v17 = 0;
  CD2DContext::EnsureBeginDraw((CD2DContext *)(v12 + 16), v18, v19);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    LODWORD(v32[0]) = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v15 + 8LL))(v15);
    v31 = 3;
    v39 = &v31;
    v40 = 4LL;
    v41 = (int *)v32;
    v42 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_DRAWEVENT_Start,
      v25,
      3u,
      &v38);
  }
  v39 = 0LL;
  v20 = *(void (__fastcall ***)(unsigned __int64, _EVENT_DATA_DESCRIPTOR *))v15;
  v38 = 0LL;
  (*v20)(v15, &v38);
  (*(void (__fastcall **)(_QWORD, _EVENT_DATA_DESCRIPTOR *))(**(_QWORD **)(v12 + 216) + 240LL))(
    *(_QWORD *)(v12 + 216),
    &v38);
  if ( v13 != *(_DWORD *)(v12 + 404) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v12 + 216) + 624LL))(*(_QWORD *)(v12 + 216), v13);
    *(_DWORD *)(v12 + 404) = v13;
  }
  if ( v14 != *(_DWORD *)(v12 + 400) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v12 + 216) + 256LL))(*(_QWORD *)(v12 + 216), v14);
    *(_DWORD *)(v12 + 400) = v14;
  }
  v36 = v38;
  v37 = v39;
  v21 = EventEnabled(Microsoft_Windows_Dwm_Core_Provider_Context, &EVTDESC_ETWGUID_DRAWEVENT);
  v23 = v32[1];
  if ( v21 )
  {
    v26 = *(_QWORD *)v32[1];
    v38 = 0LL;
    v27 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct ID2D1StrokeStyle1 *, _EVENT_DATA_DESCRIPTOR *, _DWORD, _EVENT_DATA_DESCRIPTOR *))(v26 + 40))(
            v32[1],
            v22,
            a5,
            &v36,
            LODWORD(FLOAT_0_25),
            &v38);
    v17 = v27;
    v10 = v27;
    if ( v27 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x3DFu, 0LL);
LABEL_26:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0xA50u, 0LL);
      goto LABEL_14;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      McTemplateU0ffff_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT,
        v28,
        *((float *)&v38.Ptr + 1),
        v38.Size,
        v38.Type);
    }
  }
  (*(void (__fastcall **)(_QWORD, __int64, struct ID2D1Brush *))(**(_QWORD **)(v12 + 216) + 176LL))(
    *(_QWORD *)(v12 + 216),
    v23,
    v35);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v31 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v15 + 8LL))(v15);
    LODWORD(v32[0]) = 3;
    v39 = (int *)v32;
    v40 = 4LL;
    v41 = &v31;
    v42 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_DRAWEVENT_Stop,
      v29,
      3u,
      &v38);
  }
  v10 = v17;
  if ( v17 < 0 )
  {
    goto LABEL_26;
  }
LABEL_14:
  CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v34);
  if ( v33 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return v10;
}
