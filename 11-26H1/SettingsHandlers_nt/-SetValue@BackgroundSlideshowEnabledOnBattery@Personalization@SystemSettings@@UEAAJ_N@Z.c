/*
 * XREFs of ?SetValue@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180124B00
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??$SlideshowEnableOnBatteryChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x180117510 (--$SlideshowEnableOnBatteryChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18019DB38 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::SetValue(
        SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *this,
        char a2)
{
  __int64 v4; // r8
  GUID *v5; // rdx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v6; // r8
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-10h] BYREF
  DWORD AcValueIndex; // [rsp+80h] [rbp+30h] BYREF
  char v11; // [rsp+88h] [rbp+38h] BYREF
  unsigned int *DcValueIndex; // [rsp+90h] [rbp+40h] BYREF
  GUID *ActivePolicyGuid; // [rsp+98h] [rbp+48h] BYREF

  v11 = a2;
  ActivePolicyGuid = 0LL;
  if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
  {
    AcValueIndex = 0;
    LODWORD(DcValueIndex) = 0;
    if ( PowerReadDCValueIndex(
           0LL,
           ActivePolicyGuid,
           &SubGroupOfPowerSettingsGuid,
           &PowerSettingGuid,
           (LPDWORD)&DcValueIndex)
      || PowerReadACValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, &AcValueIndex) )
    {
      goto LABEL_12;
    }
    if ( AcValueIndex && (_DWORD)DcValueIndex )
    {
      v5 = ActivePolicyGuid;
      if ( a2 )
      {
        PowerWriteDCValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 0);
        PowerWriteACValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 0);
        goto LABEL_11;
      }
    }
    else
    {
      v5 = ActivePolicyGuid;
      if ( a2 )
      {
        PowerWriteDCValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 0);
LABEL_11:
        PowerSetActiveScheme(0LL, ActivePolicyGuid);
LABEL_12:
        LocalFree(ActivePolicyGuid);
        goto LABEL_13;
      }
    }
    PowerWriteDCValueIndex(0LL, v5, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 1u);
    goto LABEL_11;
  }
LABEL_13:
  AcValueIndex = 9;
  DcValueIndex = &AcValueIndex;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::Personalization::g_BackgroundSingleton,
    &DcValueIndex,
    v4);
  v8 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v9,
                    (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                    v6);
  ThemeSettingsTelemetry::SlideshowEnableOnBatteryChanged<_GUID,bool &>(&v8, &v11);
  return 0LL;
}
