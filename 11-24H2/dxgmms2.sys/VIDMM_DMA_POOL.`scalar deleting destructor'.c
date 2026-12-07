/*
 * XREFs of ??_GVIDMM_DMA_POOL@@QEAAPEAXI@Z
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ?InitDmaPools@VIDMM_GLOBAL@@QEAAJXZ
 *     VidMmDestoryDmaPool
 * Callees:
 *     ??1VIDMM_DMA_POOL@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_DMA_POOL *__fastcall VIDMM_DMA_POOL::`scalar deleting destructor'(VIDMM_DMA_POOL *this)
{
  VIDMM_DMA_POOL::~VIDMM_DMA_POOL(this);
  operator delete(this);
  return this;
}
