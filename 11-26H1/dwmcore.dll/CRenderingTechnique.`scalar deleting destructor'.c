/*
 * XREFs of ??_GCRenderingTechnique@@QEAAPEAXI@Z
 * Callers:
 *     ??1CBrushRenderingGraph@@MEAA@XZ
 *     ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 * Callees:
 *     ??1CRenderingTechnique@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CRenderingTechnique *__fastcall CRenderingTechnique::`scalar deleting destructor'(CRenderingTechnique *this)
{
  CRenderingTechnique::~CRenderingTechnique(this);
  operator delete(this);
  return this;
}
