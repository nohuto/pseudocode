/*
 * XREFs of ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x1800B7CA8
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800BA4B0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x18029201C (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
        SystemSettings::DataModel::CHighContrastTheme *this,
        struct ITheme *a2,
        struct IThemeManager2 *a3)
{
  int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // ebx
  _DWORD v8[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    v4 = (*(__int64 (__fastcall **)(struct IThemeManager2 *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)a3 + 160LL))(
           a3,
           0LL,
           *((_QWORD *)this + 32),
           0LL,
           0);
  else
    v4 = ClearHighContrastNormalModeInternal((bool)this);
  v6 = v4;
  if ( v4 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CanApply", v5);
    v8[3] = 0;
    v8[0] = 16;
    v8[2] = *((_DWORD *)this + 62);
    v8[1] = 1;
    WinSqmAddToStreamEx(0LL, 11953LL, 1LL, v8, 0);
  }
  return v6;
}
