/*
 * XREFs of ??1ECLIPOBJTMPBOUNDED@@QEAA@XZ
 * Callers:
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngPaint
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 */

void __fastcall ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED(ECLIPOBJTMPBOUNDED *this)
{
  RGNMEMOBJTMP::~RGNMEMOBJTMP((ECLIPOBJTMPBOUNDED *)((char *)this + 152));
}
