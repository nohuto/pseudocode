/*
 * XREFs of ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x180063AE8
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180065830 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x18023BFFC (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
        SystemSettings::DataModel::CHighContrastTheme *this,
        struct ITheme *a2,
        struct IThemeManager2 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  _DWORD v7[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    v4 = (*(__int64 (__fastcall **)(struct IThemeManager2 *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)a3 + 160LL))(
           a3,
           0LL,
           *((_QWORD *)this + 32),
           0LL,
           0);
  else
    v4 = ClearHighContrastNormalModeInternal((bool)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CanApply");
    v7[3] = 0;
    v7[0] = 16;
    v7[2] = *((_DWORD *)this + 62);
    v7[1] = 1;
    WinSqmAddToStreamEx(0LL, 11953LL, 1LL, v7, 0);
  }
  return v5;
}
