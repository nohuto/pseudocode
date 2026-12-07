/*
 * XREFs of ?DrawSolidRectangle@CDrawingContext@@UEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CRectanglesShape@@QEAA@AEBUD2D_RECT_F@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GetUnOccludedWorldShape@CDrawingContext@@AEAAJAEBVCShape@@HPEAPEAV2@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?resize@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     gsl::final_action__lambda_b778ccec937677c8d794b2b5e6f06977___::_final_action__lambda_b778ccec937677c8d794b2b5e6f06977___
 */

__int64 __fastcall CDrawingContext::DrawSolidRectangle(__int64 a1, const struct D2D_RECT_F *a2, __int128 *a3)
{
  int v3; // eax
  unsigned __int32 v4; // ebx
  float v7; // xmm0_4
  const struct D2D_RECT_F *v8; // rdx
  int v9; // r8d
  int UnOccludedWorldShape; // ebx
  signed __int32 v11; // eax
  signed __int32 v13; // eax
  __int64 v14; // rbx
  signed __int32 v15; // eax
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  CRectanglesShape *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  char v19; // [rsp+50h] [rbp-B0h]
  __int128 v20; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 v22[3]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[64]; // [rsp+98h] [rbp-68h] BYREF
  char v24; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v25[64]; // [rsp+E0h] [rbp-20h] BYREF

  v3 = *(_DWORD *)(a1 + 3152);
  v4 = 0;
  v20 = *a3;
  if ( v3 )
  {
    v7 = *(float *)(*(_QWORD *)(a1 + 3144) + 4LL * (unsigned int)(v3 - 1));
  }
  else
  {
    v7 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  *((float *)&v20 + 3) = *((float *)&v20 + 3) * v7;
  if ( COERCE_FLOAT(HIDWORD(v20) & _xmm) >= 0.0000011920929 && !IsEmpty(a2) )
  {
    CRectanglesShape::CRectanglesShape((CRectanglesShape *)v25, v8);
    v9 = *(_DWORD *)(a1 + 7960);
    v17 = 0LL;
    *((_QWORD *)&v18 + 1) = 0LL;
    *(_QWORD *)&v18 = &v17;
    v19 = 1;
    UnOccludedWorldShape = CDrawingContext::GetUnOccludedWorldShape(
                             (CDrawingContext *)(a1 - 16),
                             (const struct CShape *)v25,
                             v9,
                             (struct CShape **)&v18 + 1);
    wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)&v18);
    if ( UnOccludedWorldShape >= 0 )
    {
      v13 = CDrawingContext::PushTransformInternal((const void **)(a1 - 16), 0LL, (__m128 *)&CMILMatrix::Identity, 0, 1);
      v4 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x302u, 0LL);
      }
      else
      {
        v16 = 0;
        *(_QWORD *)&v18 = a1 - 16;
        BYTE8(v18) = 1;
        (*(void (__fastcall **)(CRectanglesShape *, unsigned int *))(*(_QWORD *)v17 + 64LL))(v17, &v16);
        v22[0] = (__int64)v23;
        v22[1] = (__int64)v23;
        v22[2] = (__int64)&v24;
        detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::resize(
          v22,
          v16);
        (*(void (__fastcall **)(CRectanglesShape *, __int64, _QWORD))(*(_QWORD *)v17 + 80LL))(v17, v22[0], v16);
        v14 = v22[0];
        gsl::details::extent_type<-1>::extent_type<-1>(&v21, v16);
        *((_QWORD *)&v21 + 1) = v14;
        if ( (_QWORD)v21 == -1LL || !v14 && (_QWORD)v21 )
        {
          ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
          __debugbreak();
        }
        v15 = CDrawingContext::FillRectanglesWithSolidColor((struct CDrawingContext *)(a1 - 16), &v21, (__int64)&v20);
        v4 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x311u, 0LL);
        }
        detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)v22);
        gsl::final_action__lambda_b778ccec937677c8d794b2b5e6f06977___::_final_action__lambda_b778ccec937677c8d794b2b5e6f06977___((__int64)&v18);
      }
    }
    else
    {
      *(_QWORD *)&v18 = 1LL;
      *((_QWORD *)&v18 + 1) = a2;
      if ( !a2 )
      {
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      v11 = CDrawingContext::FillRectanglesWithSolidColor((struct CDrawingContext *)(a1 - 16), &v18, (__int64)&v20);
      v4 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x316u, 0LL);
      }
    }
    std::unique_ptr<CShape>::~unique_ptr<CShape>(&v17);
    CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v25);
  }
  return v4;
}
