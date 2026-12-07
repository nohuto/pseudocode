/*
 * XREFs of ?AddRectangles@CRegion@@QEAAXPEBUtagRECT@@I@Z
 * Callers:
 *     ?AddTransientInkDirtyRegion@CDrawingContext@@QEAAXAEBVCRegion@@@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 */

void __fastcall CRegion::AddRectangles(FastRegion::CRegion **this, const struct tagRECT *a2, unsigned int a3)
{
  int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CRegion::TryAddRectangles(this, a2, a3);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      465LL,
      (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\Region.h",
      (const char *)(unsigned int)v3,
      v4);
  }
}
