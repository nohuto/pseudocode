/*
 * XREFs of ?CreateInstance@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1802529C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VRadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x180250E3C (--$Make@VRadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting,>((__int64)&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *(_QWORD *)(v7 + 120) = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    *(_QWORD *)(v5 + 128) = a1;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))(v7 + 32))(
           v7 + 32,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 32) + 16LL))(v5 + 32);
  }
  return v4;
}
