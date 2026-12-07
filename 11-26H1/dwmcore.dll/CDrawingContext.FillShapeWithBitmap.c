/*
 * XREFs of ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NPEAVCDrawListEntryBuilder@@@Z
 * Callers:
 *     ?RenderFlipExContent@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     ?RenderSpriteBitmap@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVIBitmapResource@@@Z
 *     ?RenderWorker@CComposeTop@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBVCShape@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBVMILMatrix3x2@@PEAVCDrawListEntryBuilder@@@Z
 *     ?resize@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInverse@MILMatrix3x2@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::FillShapeWithBitmap(
        CDrawingContext *this,
        struct IBitmapResource *a2,
        const struct CMILMatrix *a3,
        const struct CShape *a4,
        bool a5,
        struct CDrawListEntryBuilder *a6)
{
  __int64 v6; // rax
  const char *v11; // r9
  unsigned int v12; // xmm1_4
  int v13; // xmm0_4
  int v14; // xmm1_4
  __int64 v15; // rbx
  int v16; // eax
  unsigned int v17; // ebx
  unsigned int v19; // [rsp+30h] [rbp-99h] BYREF
  __int128 v20; // [rsp+38h] [rbp-91h] BYREF
  int v21; // [rsp+48h] [rbp-81h]
  int v22; // [rsp+4Ch] [rbp-7Dh]
  __int64 v23[2]; // [rsp+50h] [rbp-79h] BYREF
  bool v24; // [rsp+60h] [rbp-69h]
  _BYTE v25[24]; // [rsp+68h] [rbp-61h] BYREF
  __int64 v26[3]; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v27[64]; // [rsp+98h] [rbp-31h] BYREF
  char v28; // [rsp+D8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v6 = *(_QWORD *)a4;
  v19 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(const struct CShape *, unsigned int *))(v6 + 64))(a4, &v19) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2133LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
      v11);
  }
  if ( v19 )
  {
    v12 = *((_DWORD *)a3 + 1);
    LODWORD(v20) = *(_DWORD *)a3;
    *(_QWORD *)((char *)&v20 + 4) = __PAIR64__(*((_DWORD *)a3 + 4), v12);
    v13 = *((_DWORD *)a3 + 12);
    HIDWORD(v20) = *((_DWORD *)a3 + 5);
    v14 = *((_DWORD *)a3 + 13);
    v21 = v13;
    v22 = v14;
    MILMatrix3x2::SetInverse((MILMatrix3x2 *)v25, (const struct MILMatrix3x2 *)&v20);
    CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v23, a2);
    v24 = a5;
    v26[0] = (__int64)v27;
    v26[1] = (__int64)v27;
    v26[2] = (__int64)&v28;
    detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::resize(
      v26,
      v19);
    (*(void (__fastcall **)(const struct CShape *, __int64, _QWORD))(*(_QWORD *)a4 + 80LL))(a4, v26[0], v19);
    v15 = v26[0];
    gsl::details::extent_type<-1>::extent_type<-1>(&v20, v19);
    *((_QWORD *)&v20 + 1) = v15;
    if ( (_QWORD)v20 == -1LL || !v15 && (_QWORD)v20 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    }
    v16 = CDrawingContext::FillRectanglesWithDrawListBitmap(this, v23, &v20, (__int64)v25, a6);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2152LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
        (const char *)(unsigned int)v16);
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(v26);
      CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v23);
      return v17;
    }
    detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(v26);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v23);
  }
  return 0LL;
}
