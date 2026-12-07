/*
 * XREFs of ?Release@CAppCrusherPopup@@UEAAKXZ
 * Callers:
 *     ?Release@CAppCrusherPopup@@W7EAAKXZ
 *     ?Release@CAppCrusherPopup@@WCA@EAAKXZ
 *     ?Release@CAppCrusherPopup@@WCI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIAppCrusherPopup@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CAppCrusherPopup::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>::Release(this);
}
