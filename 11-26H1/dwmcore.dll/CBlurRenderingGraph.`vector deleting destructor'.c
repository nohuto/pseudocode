/*
 * XREFs of ??_ECBlurRenderingGraph@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBlurRenderingGraph@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBlurRenderingGraph *__fastcall CBlurRenderingGraph::`vector deleting destructor'(CBlurRenderingGraph *this, char a2)
{
  CBlurRenderingGraph::~CBlurRenderingGraph(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
