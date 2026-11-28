/*
 * XREFs of ?GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x180161080
 * Callers:
 *     ??0LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801548AC (--0LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?GetRegistrySettingValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ @ 0x180160868 (-GetRegistrySettingValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::GetValue(
        SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *this)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // r9d
  bool *RegistrySettingValue; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF
  bool v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)this;
  v7 = 0;
  if ( (*(int (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *, char *))(v1 + 72))(
         this,
         &v7) < 0
    || !v7 )
  {
    return 0;
  }
  RegistrySettingValue = SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::GetRegistrySettingValue(
                           v2,
                           &v8,
                           v3,
                           v4);
  return !RegistrySettingValue[1] || *RegistrySettingValue;
}
