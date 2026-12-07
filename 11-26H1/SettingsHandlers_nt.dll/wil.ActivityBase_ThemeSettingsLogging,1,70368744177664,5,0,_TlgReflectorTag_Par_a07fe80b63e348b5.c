/*
 * XREFs of ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 * Callers:
 *     ??1DeleteThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1ShareThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1ThemeSaveActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetStopResult@?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        volatile signed __int32 **a1)
{
  volatile signed __int32 **v1; // rdi
  char v3; // si
  volatile signed __int32 *v4; // rcx
  int v5; // edx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 35;
  v3 = 1;
  if ( !a1[35] )
  {
    goto LABEL_6;
  }
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &v6);
  if ( !*v1 || **v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v6);
  if ( v3 )
  {
LABEL_6:
    v4 = a1[34];
    if ( *v4 == 1 )
    {
      LODWORD(v6) = *((_DWORD *)v4 + 22);
      v5 = -2147024322;
      if ( (int)v6 < 0 )
      {
        v5 = (int)v6;
      }
      wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v5,
        (int *)&v6);
      (*((void (__fastcall **)(volatile signed __int32 **))*a1 + 1))(a1);
    }
  }
}
