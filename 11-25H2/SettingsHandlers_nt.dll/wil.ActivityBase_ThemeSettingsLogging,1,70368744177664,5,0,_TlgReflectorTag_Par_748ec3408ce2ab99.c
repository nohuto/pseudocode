/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callers:
 *     ??1ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 * Callees:
 *     ?StopActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@MEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::StopActivity )
  {
    ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
