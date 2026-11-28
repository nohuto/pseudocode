/*
 * XREFs of ?get_Description@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C1570
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::get_Description(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this,
        HSTRING *a2)
{
  int SystemMetrics; // eax
  HSTRING *v5; // r8
  const wchar_t *v6; // rcx

  *a2 = 0LL;
  SystemMetrics = GetSystemMetrics(23);
  v6 = L"SystemSettings_Input_Touch_RightClickZoneEnabled_SwappedButtonsDescription";
  if ( !SystemMetrics )
    v6 = L"SystemSettings_Input_Touch_RightClickZoneEnabled_StandardButtonsDescription";
  *((_BYTE *)this + 240) = (int)SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v6, a2, v5) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F2230);
  return 0LL;
}
