/*
 * XREFs of ?CreateInstance@RemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18021A710
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VRemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@@12@XZ @ 0x18021A338 (--$Make@VRemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@$$V@Details@WRL@Microso.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopUsersHandler::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CActionSetting *v5; // rbx
  SystemSettings::DataModel::CActionSetting *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::RemoteDesktopHandlers::RemoteDesktopUsersHandler,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CActionSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CActionSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
