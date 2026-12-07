/*
 * XREFs of ?Unregister@SmartCookie@@QEAAJXZ
 * Callers:
 *     ??1SmartCookie@@QEAA@XZ
 *     ?BeginDragFromPlaceMode@WindowArrangementView@@UEAAJAEBUCPoint@Geometry@@@Z
 *     ?Close@CActionCenterExperienceManager@@UEAAJXZ
 *     ?Close@CControlCenterExperienceManager@@UEAAJXZ
 *     ?Close@CToastCenterExperienceManager@@UEAAJXZ
 *     ?Destroy@ScreenManager@@UEAAJXZ
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     ?SetSite@WindowArrangementView@@UEAAJPEAUIUnknown@@@Z
 *     ?Shutdown@CVirtualDesktopSoftLandingHandler@@UEAAJXZ
 *     ?Shutdown@VirtualDesktopAcessibility@@UEAAXXZ
 *     ?Stop@AppViewListener@DataEngine@TaskFlow@Shell@Internal@Windows@@UEAAJXZ
 *     ?UninitializeInternal@VirtualDesktopCollection@@AEAAXAEAVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z
 *     ?UninitializeInternal@VirtualDesktopDataSource@@AEAAXXZ
 *     ?Unregister@?$EventRegistration@UIApplicationViewCollection@@UIApplicationViewChangeListener@@@details@AppViewEventHelpers@@QEAAXXZ
 *     ?UnregisterRawInput@CShellSnapComponent@@AEAAXXZ
 *     ?unsubscribe_from_services@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?unsubscribe_from_services@GamingPosturePositioner@@UEAAXPEAUIServiceProvider@@@Z
 *     ?unsubscribe_from_services@NPSMDesktopShellComponent@@UEAAXPEAUIServiceProvider@@@Z
 *     ?unsubscribe_from_services@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?unsubscribe_from_services@TouchGestureComponent@@UEAAXPEAUIServiceProvider@@@Z
 *     ?unsubscribe_from_services@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@AcrylicPolicyManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@KioskPositioner@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@PeoplePaneViewManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@SurfaceHubPositioner@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@TabletModePositionerManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@VoiceAssistantPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??4?$function@$$A6AJI_K_J@Z@wistd@@QEAAAEAV01@$$T@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Unregister(SmartCookie *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 30) )
  {
    return 2147947423LL;
  }
  v7 = *((_DWORD *)this + 30);
  v2 = *((_QWORD *)this + 14);
  if ( !v2 )
  {
    __fastfail(7u);
  }
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 32LL))(v2, &v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\SmartCookie.h",
      (const char *)(unsigned int)v3);
  }
  *((_DWORD *)this + 30) = 0;
  wistd::function<long (unsigned int,unsigned __int64,__int64)>::operator=((__int64)this);
  return v4;
}
