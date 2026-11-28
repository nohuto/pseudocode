/*
 * XREFs of ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x18019040C
 * Callers:
 *     ?SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801906D0 (-SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018F9D0 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSettingsTileManager@lockframework@@@Z @ 0x1801FCCDC (-GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSetti.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::SetLockScreenStatusItemAtSlot(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        int a2,
        struct _GUID *a3)
{
  __int64 *v3; // rbx
  __int64 v5; // rcx
  SystemSettings::Personalization::LockScreenSingleton *v8; // rcx
  int TileManager; // edi
  __int64 v10; // rdx
  char v12; // r9
  __int64 v13; // r8
  int refreshed; // ebx
  __int64 v15; // rdx
  int v16[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v18; // [rsp+50h] [rbp+8h] BYREF

  v3 = (__int64 *)((char *)this + 272);
  v5 = *((_QWORD *)this + 34);
  if ( !v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
    TileManager = SystemSettings::Personalization::LockScreenSingleton::GetTileManager(
                    v8,
                    (struct lockframework::ILockScreenSettingsTileManager **)v3);
    if ( TileManager < 0 )
    {
      v10 = 541LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)TileManager);
      return (unsigned int)TileManager;
    }
    v5 = *v3;
    if ( !*v3 )
      return 1LL;
  }
  v18 = 0;
  TileManager = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 72LL))(v5, &v18);
  if ( TileManager < 0 )
  {
    v10 = 545LL;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 256) || !v18 )
    return 1LL;
  v12 = *((_BYTE *)this + 257);
  *(struct _GUID *)v16 = *a3;
  v13 = (a2 + 1) & (unsigned int)-(v12 != 0);
  LODWORD(v13) = v13 | 0x10000;
  if ( v12 )
    v13 = (a2 + 1) & (unsigned int)-(v12 != 0);
  refreshed = (*(__int64 (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)*v3 + 104LL))(*v3, v16, v13);
  if ( refreshed < 0 )
  {
    v15 = 548LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)refreshed);
    return (unsigned int)refreshed;
  }
  refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots(this);
  if ( refreshed < 0 )
  {
    v15 = 550LL;
    goto LABEL_14;
  }
  return 0LL;
}
