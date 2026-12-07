/*
 * XREFs of ?DrawBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@@Z
 * Callers:
 *     ?Draw@CSnapshot@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBVMILMatrix3x2@@PEAVCDrawListEntryBuilder@@@Z
 *     ?RecordBitmapResourceInfo@CDrawingContext@@QEBAXPEAVIBitmapResource@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInverse@MILMatrix3x2@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::DrawBitmap(CDrawingContext *this, struct IBitmapResource *a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(struct IBitmapResource *, struct IBitmapRealization **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  struct IBitmapRealization *v10; // [rsp+30h] [rbp-79h] BYREF
  __int128 v11; // [rsp+38h] [rbp-71h] BYREF
  int v12; // [rsp+48h] [rbp-61h]
  int v13; // [rsp+4Ch] [rbp-5Dh]
  __m128i si128; // [rsp+50h] [rbp-59h] BYREF
  __int64 v15; // [rsp+60h] [rbp-49h]
  __int64 v16[3]; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v17[6]; // [rsp+80h] [rbp-29h] BYREF
  int v18; // [rsp+B0h] [rbp+7h]
  int v19; // [rsp+B4h] [rbp+Bh]
  int v20; // [rsp+C0h] [rbp+17h]
  struct D2D_RECT_F v21; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  CDrawingContext::RecordBitmapResourceInfo(this, a2);
  v4 = *(_QWORD *)a2;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IBitmapResource *, struct IBitmapRealization **))(v4 + 64);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v10);
  v6 = v5(a2, &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v20 = 0;
    v21 = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(struct IBitmapRealization *, _QWORD *, struct D2D_RECT_F *))(*(_QWORD *)v10 + 40LL))(
           v10,
           v17,
           &v21) )
    {
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v17, &v21, &v21.left);
      *(_QWORD *)&v11 = v17[0];
      *((_QWORD *)&v11 + 1) = v17[2];
      v12 = v18;
      v13 = v19;
      MILMatrix3x2::SetInverse((MILMatrix3x2 *)&si128, (const struct MILMatrix3x2 *)&v11);
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v15 = 0LL;
    }
    CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v16, v10);
    *(_QWORD *)&v11 = 1LL;
    *((_QWORD *)&v11 + 1) = &v21;
    v8 = CDrawingContext::FillRectanglesWithDrawListBitmap(this, v16, &v11, (__int64)&si128, 0LL);
    v7 = v8;
    if ( v8 >= 0 )
    {
      CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v16);
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2908LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
        (const char *)(unsigned int)v8);
      CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v16);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2886LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
      (const char *)(unsigned int)v6);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v10);
  return v7;
}
