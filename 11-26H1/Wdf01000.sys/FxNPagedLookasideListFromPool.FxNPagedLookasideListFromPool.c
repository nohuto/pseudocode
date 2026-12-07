/*
 * XREFs of ??0FxNPagedLookasideListFromPool@@QEAA@PEAU_FX_DRIVER_GLOBALS@@K@Z
 * Callers:
 *     ?Config@FxUsbPipeContinuousReader@@QEAAJPEAU_WDF_USB_CONTINUOUS_READER_CONFIG@@_K@Z
 *     imp_WdfLookasideListCreate
 * Callees:
 *     ??0FxObject@@QEAA@GGPEAU_FX_DRIVER_GLOBALS@@@Z
 */

void __fastcall FxNPagedLookasideListFromPool::FxNPagedLookasideListFromPool(
        FxNPagedLookasideListFromPool *this,
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        unsigned int PoolTag)
{
  FxObject::FxObject(this, (_FX_DRIVER_GLOBALS *)0x1009, 0x1C0u, FxDriverGlobals);
  this->m_PoolTag = PoolTag;
  this->__vftable = (FxNPagedLookasideListFromPool_vtbl *)FxNPagedLookasideListFromPool::`vftable';
  this->m_BufferSize = 0LL;
  this->m_MemoryObjectSize = 0LL;
}
