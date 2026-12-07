/*
 * XREFs of ??0StackBackfaceVisibilityEntry@CDrawingContext@@QEAA@PEBVCVisual@@_N@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

CDrawingContext::StackBackfaceVisibilityEntry *__fastcall CDrawingContext::StackBackfaceVisibilityEntry::StackBackfaceVisibilityEntry(
        CDrawingContext::StackBackfaceVisibilityEntry *this,
        const struct CVisual *a2,
        char a3)
{
  CDrawingContext::StackBackfaceVisibilityEntry *result; // rax

  *(_QWORD *)this = a2;
  result = this;
  *((_BYTE *)this + 8) = a3;
  return result;
}
