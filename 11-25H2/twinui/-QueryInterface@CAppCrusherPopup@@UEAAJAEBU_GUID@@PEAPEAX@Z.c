/*
 * XREFs of ?QueryInterface@CAppCrusherPopup@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014B8A0
 * Callers:
 *     ?QueryInterface@CAppCrusherPopup@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014B8B0 (-QueryInterface@CAppCrusherPopup@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIAppCrusherPopup@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014B8C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObject.c)
 *     ?QueryInterface@CAppCrusherPopup@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014B8D0 (-QueryInterface@CAppCrusherPopup@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppCrusherPopup::QueryInterface(__int64 this, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>>(
           this,
           a2,
           a3);
}
