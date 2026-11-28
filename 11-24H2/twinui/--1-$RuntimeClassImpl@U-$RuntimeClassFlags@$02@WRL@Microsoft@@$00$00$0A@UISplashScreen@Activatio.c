/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801268A0
 * Callers:
 *     ??1CHostedFlyoutHandler@@UEAA@XZ @ 0x180126950 (--1CHostedFlyoutHandler@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180126A20 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIImmersiveRawInputMouseNotification@.c)
 *     ??_EContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801A9910 (--_EContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z.c)
 *     ??1CTrayBatteryFlyoutExperienceManager@@UEAA@XZ @ 0x18020DE44 (--1CTrayBatteryFlyoutExperienceManager@@UEAA@XZ.c)
 *     ??1CTrayMtcUvcFlyoutExperienceManager@@EEAA@XZ @ 0x18020E788 (--1CTrayMtcUvcFlyoutExperienceManager@@EEAA@XZ.c)
 *     ??1Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x18020F704 (--1Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     ??1CUpdateFilesResult@@UEAA@XZ @ 0x1802B44B8 (--1CUpdateFilesResult@@UEAA@XZ.c)
 *     ??1CUpdateFilesResultArray@@UEAA@XZ @ 0x1802B44F8 (--1CUpdateFilesResultArray@@UEAA@XZ.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@WRL@Microsoft@@UEAA@XZ @ 0x180345A08 (--1-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreen@Activation@ApplicationM.c)
 *     ??1CSplashScreenEvents@@EEAA@XZ @ 0x180345A14 (--1CSplashScreenEvents@@EEAA@XZ.c)
 *     ??1?$SimpleVectorView@PEAUIStorageFolder@Storage@Windows@@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@UEAA@XZ @ 0x180352C98 (--1-$SimpleVectorView@PEAUIStorageFolder@Storage@Windows@@V-$Vector@PEAUIStorageFolder@Storage@W.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008FAE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((volatile signed __int32 *)(2 * v1));
  return result;
}
