/*
 * XREFs of DllRelease @ 0x18011DE7C
 * Callers:
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180123484 (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 *     ??1CMultipleValues@@AEAA@XZ @ 0x18028A1A8 (--1CMultipleValues@@AEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x1802AC2D0 (--1CFilterCondition@@AEAA@XZ.c)
 *     ??_GCPerfTrackCallbackBase@@MEAAPEAXI@Z @ 0x1802AC440 (--_GCPerfTrackCallbackBase@@MEAAPEAXI@Z.c)
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x1802AC510 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x1802D987C (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1802F6354 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x1802F65B4 (--1CDevicesFlowCF@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802F67FC (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_GCFlowBase@@MEAAPEAXI@Z @ 0x1802F6970 (--_GCFlowBase@@MEAAPEAXI@Z.c)
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x180308F08 (--1CShareFlowCF@@EEAA@XZ.c)
 *     ??_GCShareFlow@@UEAAPEAXI@Z @ 0x180308F50 (--_GCShareFlow@@UEAAPEAXI@Z.c)
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x180344F7C (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1803756F8 (--1CRegistryChangeListener@@AEAA@XZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800636A4 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
