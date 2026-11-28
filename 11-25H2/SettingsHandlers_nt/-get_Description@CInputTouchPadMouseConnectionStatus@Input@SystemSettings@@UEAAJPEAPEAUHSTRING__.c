/*
 * XREFs of ?get_Description@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021CED0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::get_Description(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        HSTRING *a2,
        HSTRING *a3)
{
  wchar_t *v4; // rcx
  unsigned int v5; // r8d

  *a2 = 0LL;
  v4 = L"SystemSettings_Input_Touch_MouseConnected";
  if ( (dword_1804207F0 & 4) == 0 )
    v4 = L"SystemSettings_Input_Touch_MouseNotConnected";
  *((_BYTE *)this + 240) = (int)SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)v4,
                                  a2,
                                  a3) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18036EDF8, v5);
  return 0LL;
}
