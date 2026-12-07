/*
 * XREFs of ?FillShapeWithSolidColor@CDrawingContext@@QEAAJAEBVCShape@@AEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?RenderBlackContent@CWindowNode@@AEAAJPEAVCDrawingContext@@@Z
 *     ?RenderRevealBorder@CWindowNode@@AEAAJPEAVCDrawingContext@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@PEBVCShape@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?resize@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::FillShapeWithSolidColor(
        CDrawingContext *this,
        const struct CShape *a2,
        const struct _D3DCOLORVALUE *a3)
{
  __int64 v3; // rax
  unsigned int v7; // ebx
  __int64 v9; // rbx
  signed __int32 v10; // eax
  unsigned int v11; // [rsp+30h] [rbp-49h] BYREF
  __int128 v12; // [rsp+38h] [rbp-41h] BYREF
  __int64 v13[3]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v14[64]; // [rsp+68h] [rbp-11h] BYREF
  char v15; // [rsp+A8h] [rbp+2Fh] BYREF

  v3 = *(_QWORD *)a2;
  v11 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CShape *, unsigned int *))(v3 + 64))(a2, &v11) )
  {
    v13[0] = (__int64)v14;
    v13[1] = (__int64)v14;
    v13[2] = (__int64)&v15;
    detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::resize(
      v13,
      v11);
    (*(void (__fastcall **)(const struct CShape *, __int64, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, v13[0], v11);
    v9 = v13[0];
    gsl::details::extent_type<-1>::extent_type<-1>(&v12, v11);
    *((_QWORD *)&v12 + 1) = v9;
    if ( (_QWORD)v12 == -1LL || !v9 && (_QWORD)v12 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v10 = CDrawingContext::FillRectanglesWithSolidColor(this, &v12, (__int64)a3);
    v7 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x941u, 0LL);
    }
    detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)v13);
  }
  else
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x945u, 0LL);
  }
  return v7;
}
