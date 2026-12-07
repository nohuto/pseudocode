/*
 * XREFs of ?AddResourceNotify@CDDisplaySwapChainBuffer@@QEAAXPEAVIDeviceResourceNotify@@@Z
 * Callers:
 *     ?EnsureDisplayBuffers@CDDisplaySwapChain@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDDisplaySwapChainBuffer::AddResourceNotify(
        CDDisplaySwapChainBuffer *this,
        struct IDeviceResourceNotify *a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 72LL))(*((_QWORD *)this + 27));
  *((_QWORD *)this + 24) = a2;
}
