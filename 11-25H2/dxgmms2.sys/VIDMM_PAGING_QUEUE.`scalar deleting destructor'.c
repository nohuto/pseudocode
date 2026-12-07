/*
 * XREFs of ??_GVIDMM_PAGING_QUEUE@@QEAAPEAXI@Z
 * Callers:
 *     ?CreatePagingQueue@VIDMM_DEVICE@@QEAAJIHPEAPEAUVIDMM_PAGING_QUEUE@@@Z
 *     ?DestroyPagingQueue@VIDMM_DEVICE@@QEAAXPEAUVIDMM_PAGING_QUEUE@@@Z
 *     ?DestroyState@VIDMM_DEVICE_PAGING_QUEUE@@QEAAXXZ
 * Callees:
 *     ??1VIDMM_PAGING_QUEUE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_PAGING_QUEUE *__fastcall VIDMM_PAGING_QUEUE::`scalar deleting destructor'(VIDMM_PAGING_QUEUE *this)
{
  VIDMM_PAGING_QUEUE::~VIDMM_PAGING_QUEUE(this);
  operator delete(this);
  return this;
}
