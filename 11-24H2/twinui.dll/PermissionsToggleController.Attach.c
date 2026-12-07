/*
 * XREFs of ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z
 * Callers:
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GPermissionsToggleController@@IEAAPEAXI@Z
 *     ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z
 */

__int64 __fastcall PermissionsToggleController::Attach(
        struct DirectUI::Element *a1,
        struct IBooleanSetting *a2,
        struct ISettingsProvider *a3)
{
  PermissionsToggleController *v6; // rbx
  int v7; // edi

  v6 = (PermissionsToggleController *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *(_QWORD *)v6 = &PermissionsToggleController::`vftable';
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    v7 = PermissionsToggleController::Initialize(v6, a1, a2, a3);
    if ( v7 < 0 )
    {
      PermissionsToggleController::`scalar deleting destructor'(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
