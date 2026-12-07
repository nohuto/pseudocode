/*
 * XREFs of ??1?$CAutoMemPtr@VCActivationErrorPopup@@@@QEAA@XZ
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     _CActivationErrorPopupHost::MaybeShowIfCriticalError_::_1_::dtor$1
 * Callees:
 *     ??1CActivationErrorPopup@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
