/*
 * XREFs of ?Release@CImmersiveWindowFactory@@UEAAKXZ
 * Callers:
 *     ?Release@CImmersiveWindowFactory@@W7EAAKXZ
 *     ?Release@CImmersiveWindowFactory@@WDA@EAAKXZ
 *     ?Release@CImmersiveWindowFactory@@WEI@EAAKXZ
 *     ?Release@CImmersiveWindowFactory@@WFA@EAAKXZ
 *     ?Release@CImmersiveWindowFactory@@WLA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CImmersiveWindowFactory::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::Release(
           this,
           a2);
}
