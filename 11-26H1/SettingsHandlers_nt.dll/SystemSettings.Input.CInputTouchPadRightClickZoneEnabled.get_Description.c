/*
 * XREFs of ?get_Description@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::get_Description(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this,
        HSTRING *a2)
{
  int SystemMetrics; // eax
  HSTRING *v5; // r8
  WCHAR *v6; // rcx

  *a2 = 0LL;
  SystemMetrics = GetSystemMetrics(23);
  v6 = L"SystemSettings_Input_Touch_RightClickZoneEnabled_SwappedButtonsDescription";
  if ( !SystemMetrics )
  {
    v6 = L"SystemSettings_Input_Touch_RightClickZoneEnabled_StandardButtonsDescription";
  }
  *((_BYTE *)this + 240) = (int)SystemSettings::DataModel::GetResourceStringById(v6, a2, v5) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802F2230);
  return 0LL;
}
