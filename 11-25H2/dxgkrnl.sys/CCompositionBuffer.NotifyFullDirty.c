/*
 * XREFs of ?NotifyFullDirty@CCompositionBuffer@@QEAAXXZ
 * Callers:
 *     ?NotifyFlipContentTokenInFrame@CCompositionSwapchainBuffer@@IEAAJPEBVCFlipContentToken@@PEA_N@Z
 *     ?NotifyTokenInFrame@CFlipExBuffer@@UEAAJAEBVCToken@@PEA_N_K@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionBuffer::NotifyFullDirty(CCompositionBuffer *this)
{
  *((_DWORD *)this + 76) = 0;
  *((_BYTE *)this + 43) = 1;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 32LL))(*((_QWORD *)this + 37));
}
