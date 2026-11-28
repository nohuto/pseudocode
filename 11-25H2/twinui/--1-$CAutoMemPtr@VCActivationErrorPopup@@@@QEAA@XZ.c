/*
 * XREFs of ??1?$CAutoMemPtr@VCActivationErrorPopup@@@@QEAA@XZ @ 0x18013673C
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180140880 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     _CActivationErrorPopupHost::MaybeShowIfCriticalError_::_1_::dtor$1 @ 0x1803BA166 (_CActivationErrorPopupHost--MaybeShowIfCriticalError_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActivationErrorPopup@@QEAA@XZ @ 0x18013691C (--1CActivationErrorPopup@@QEAA@XZ.c)
 */

void __fastcall CAutoMemPtr<CActivationErrorPopup>::~CAutoMemPtr<CActivationErrorPopup>(CActivationErrorPopup **a1)
{
  CActivationErrorPopup *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CActivationErrorPopup::~CActivationErrorPopup(v1);
    operator delete(v1, (const struct std::nothrow_t *)0x78);
  }
}
