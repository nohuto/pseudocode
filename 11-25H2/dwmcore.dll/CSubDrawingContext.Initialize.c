/*
 * XREFs of ?Initialize@CSubDrawingContext@@AEAAJXZ
 * Callers:
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callees:
 *     ?Create@CDrawingContext@@SAXPEAPEAV1@@Z
 *     ?HasGpuClipsInScope@CScopedClipStack@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Top@CD2DTargetStack@@QEBAPEAVCD2DTarget@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSubDrawingContext::Initialize(CSubDrawingContext *this)
{
  struct CDrawingContext *v2; // rdi
  struct CD2DTarget *v3; // rax
  __int64 v4; // r8
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CDrawingContext *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !CScopedClipStack::HasGpuClipsInScope((CScopedClipStack *)(*(_QWORD *)this + 744LL)) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\subdrawingcontext.cpp",
      (const char *)0x88982F04LL);
    return 2291674884LL;
  }
  v8 = 0LL;
  CDrawingContext::Create(&v8);
  v2 = v8;
  v3 = CD2DTargetStack::Top((CD2DTargetStack *)(*(_QWORD *)(*(_QWORD *)this + 40LL) + 344LL));
  if ( !v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      581LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\d2dcontext.cpp",
      (const char *)0x88982F04LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\subdrawingcontext.cpp",
      (const char *)0x88982F04LL);
    if ( v2 )
    {
      (*(void (__fastcall **)(struct CDrawingContext *))(*(_QWORD *)v2 + 16LL))(v2);
    }
    return 2291674884LL;
  }
  *(_QWORD *)v3 = v4;
  *((_QWORD *)v2 + 26) = *(_QWORD *)this;
  v6 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = v2;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
