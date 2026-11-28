/*
 * XREFs of ?Release@CSplashScreenEvents@@UEAAKXZ @ 0x180346050
 * Callers:
 *     ?Release@CSplashScreenEvents@@W7EAAKXZ @ 0x180346060 (-Release@CSplashScreenEvents@@W7EAAKXZ.c)
 *     ?Release@CSplashScreenEvents@@WBA@EAAKXZ @ 0x180346070 (-Release@CSplashScreenEvents@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSplashScreenEvents::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::Release(this);
}
