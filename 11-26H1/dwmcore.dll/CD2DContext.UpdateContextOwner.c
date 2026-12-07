/*
 * XREFs of ?UpdateContextOwner@CD2DContext@@QEAAJPEBVID2DContextOwner@@@Z
 * Callers:
 *     ?Initialize@CSubDrawingContext@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Top@CD2DTargetStack@@QEBAPEAVCD2DTarget@@XZ
 */

__int64 __fastcall CD2DContext::UpdateContextOwner(CD2DContext *this, const struct ID2DContextOwner *a2)
{
  struct CD2DTarget *v2; // rax
  __int64 v3; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CD2DTargetStack::Top((CD2DContext *)((char *)this + 320));
  if ( v2 )
  {
    *(_QWORD *)v2 = v3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      557LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\d2dcontext.cpp",
      (const char *)0x88982F04LL);
    return 2291674884LL;
  }
}
