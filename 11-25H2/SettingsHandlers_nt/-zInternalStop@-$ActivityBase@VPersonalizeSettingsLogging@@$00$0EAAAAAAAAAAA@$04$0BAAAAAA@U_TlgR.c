/*
 * XREFs of ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18005A5A8
 * Callers:
 *     ?StopActivity@LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x1801C7380 (-StopActivity@LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LockScreenWidgetPickerHandleNotification@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x1801C75C0 (-StopActivity@LockScreenWidgetPickerHandleNotification@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x1801C7800 (-StopActivity@LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@VideoWallpaperSaveStream@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x1801D14A0 (-StopActivity@VideoWallpaperSaveStream@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18003E600 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 */

void __fastcall wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rdx
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK **p_SRWLock; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    wil::AcquireSRWLockExclusive(&SRWLock, v1 + 33);
    v3 = SRWLock;
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
  }
  else
  {
    v3 = 0LL;
    v6 = 0LL;
    p_SRWLock = (RTL_SRWLOCK **)&v6;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(p_SRWLock);
  **(_DWORD **)(a1 + 272) = 2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
