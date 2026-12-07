/*
 * XREFs of ?Discard@CompositionTokenObject@@QEAAXXZ
 * Callers:
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?ReleaseCompositionHandleTokensToFrame@CTokenManager@@IEAAXPEAVCCompositionFrame@@@Z
 * Callees:
 *     ?Discard@CCompositionToken@@UEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CompositionTokenObject::Discard(CompositionTokenObject *this)
{
  CCompositionToken *v1; // rcx
  void (*v2)(void); // rax

  v1 = (CompositionTokenObject *)((char *)this + 40);
  v2 = *(void (**)(void))(*(_QWORD *)v1 + 56LL);
  if ( (char *)v2 == (char *)CCompositionToken::Discard )
  {
    CCompositionToken::Discard(v1);
  }
  else
  {
    v2();
  }
}
