/*
 * XREFs of ?SetLights@CBatchOptimizer@@EEAAXPEAVCHwLightCollectionBuffer@@@Z
 * Callers:
 *     ?ApplyRenderState@CBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 *     ?ApplyRenderState@CStateSettingBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 *     ?Render@CDrawListEntryBatch@@UEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CBatchOptimizer::SetLights(CBatchOptimizer *this, struct CHwLightCollectionBuffer *a2)
{
  *((_QWORD *)this + 2) = a2;
}
