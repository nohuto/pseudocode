/*
 * XREFs of ?FlushHeapTransitions@ADAPTER_RENDER@@QEAAJXZ
 * Callers:
 *     ?NotifyProcessFreeze@ADAPTER_RENDER@@QEAAXPEAVDXGPROCESS@@@Z
 *     ?VmBusFlushHeapTransitions@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkFlushHeapTransitions
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ADAPTER_RENDER::FlushHeapTransitions(ADAPTER_RENDER *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)this + 95) + 8LL) + 1040LL))(*((_QWORD *)this + 96));
}
