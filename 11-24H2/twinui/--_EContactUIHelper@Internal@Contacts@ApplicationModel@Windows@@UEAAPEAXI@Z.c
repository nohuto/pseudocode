/*
 * XREFs of ??_EContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801A9910
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801268A0 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activatio.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::`vector deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
