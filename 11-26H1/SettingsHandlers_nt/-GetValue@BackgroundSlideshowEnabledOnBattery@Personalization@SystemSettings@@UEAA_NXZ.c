/*
 * XREFs of ?GetValue@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA_NXZ @ 0x180120290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::GetValue(
        SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *this)
{
  bool v1; // bl
  DWORD DcValueIndex; // [rsp+48h] [rbp+10h] BYREF
  GUID *ActivePolicyGuid; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  ActivePolicyGuid = 0LL;
  if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
  {
    DcValueIndex = 0;
    if ( !PowerReadDCValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, &DcValueIndex) )
      v1 = DcValueIndex == 0;
    LocalFree(ActivePolicyGuid);
  }
  return v1;
}
