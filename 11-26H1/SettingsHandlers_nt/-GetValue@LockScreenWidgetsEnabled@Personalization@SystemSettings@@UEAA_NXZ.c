/*
 * XREFs of ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x180161000
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x1801592D4 (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 *     ?GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ @ 0x180160800 (-GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA-AV-$optio.c)
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x180166074 (-LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::GetValue(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // r9d
  char *RegistrySettingValue; // rax
  char v6; // bl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  bool v9; // [rsp+30h] [rbp+8h] BYREF
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)this;
  v10 = 0;
  if ( (*(int (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetsEnabled *, char *))(v1 + 72))(
         this,
         &v10) >= 0
    && v10 )
  {
    RegistrySettingValue = (char *)SystemSettings::Personalization::LockScreenWidgetsEnabled::GetRegistrySettingValue(
                                     v2,
                                     (__int64)&v9,
                                     v3,
                                     v4);
    if ( RegistrySettingValue[1] )
      v6 = *RegistrySettingValue;
    else
      v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  v9 = 0;
  if ( !SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded(&v9) )
    return v6;
  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsEnabledByUser(Instance, v9);
  return v9;
}
