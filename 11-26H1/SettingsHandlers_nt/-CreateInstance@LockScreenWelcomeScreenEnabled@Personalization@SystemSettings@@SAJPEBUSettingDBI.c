/*
 * XREFs of ?CreateInstance@LockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18013D070
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VLockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@@12@XZ @ 0x18013C268 (--$Make@VLockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWelcomeScreenEnabled::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CRegBoolSetting *v5; // rbx
  SystemSettings::DataModel::CRegBoolSetting *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWelcomeScreenEnabled,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CRegBoolSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CRegBoolSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
