/*
 * XREFs of ?InstallationStateResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA?AUhstring@winrt@@XZ @ 0x1801BDAC4
 * Callers:
 *     ?GetProperty@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B96F0 (-GetProperty@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAUHSTRING__.c)
 *     ?UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z @ 0x1801C8C44 (-UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005AF0C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005BD38 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18005BD38.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180171A10 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationStateResourceName(
        __int64 a1,
        RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v5, (RTL_SRWLOCK *)(a1 + 248));
  winrt::hstring::hstring((winrt::hstring *)a2, (winrt::impl **)(a1 + 264));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v5);
  return a2;
}
