/*
 * XREFs of ?get_Description@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::get_Description(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this,
        HSTRING *a2,
        HSTRING *a3)
{
  __int64 v3; // rax
  wchar_t *v4; // rcx

  v3 = *((_QWORD *)this + 11);
  v4 = L"SystemSettings_Keyboard_IsDesktopModeAutoInvokeEnabled_TabletPage";
  if ( !*(_BYTE *)(v3 + 49) )
  {
    v4 = L"SystemSettings_Keyboard_IsDesktopModeAutoInvokeEnabledDescription_NoTabletMode";
  }
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v4, a2, a3);
}
