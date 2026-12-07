/*
 * XREFs of ?OnAlphaMarginsChanging@CWindowNode@@AEAAJAEBU_MARGINS@@@Z
 * Callers:
 *     ?SetAlphaMargins@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJU_MARGINS@@@Z
 * Callees:
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CWindowNode::OnAlphaMarginsChanging(CWindowNode *this, const struct _MARGINS *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2->cxLeftWidth >= 0 && a2->cxRightWidth >= 0 && a2->cyTopHeight >= 0 && a2->cyBottomHeight >= 0 )
  {
    CVisual::PropagateFlags(this, 4u);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1703LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
