/*
 * XREFs of ??1CExternalEffectGraph@@MEAA@XZ
 * Callers:
 *     ??1CBlurRenderingGraph@@EEAA@XZ
 *     ??_GCExternalEffectGraph@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CBlurredBackdropCache@@QEAA@XZ
 *     ??1CBrushRenderingGraph@@MEAA@XZ
 */

void __fastcall CExternalEffectGraph::~CExternalEffectGraph(CExternalEffectGraph *this, __int64 a2)
{
  detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::~vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>(
    (__int64 *)this + 62,
    a2);
  CBlurredBackdropCache::~CBlurredBackdropCache((CBackdropVisualImage ***)this + 27);
  CBrushRenderingGraph::~CBrushRenderingGraph(this);
}
