/*
 * XREFs of ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?get_IsEnabled@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsSetByGroupPolicy@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     SystemSettings::DataModel::__GetValue
 */

void __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rax
  unsigned __int8 v6; // bl
  bool Value; // al
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 11);
  v8 = 0;
  *((_BYTE *)this + 208) = 0;
  v6 = *(_BYTE *)(v4 + 48);
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
              L"ConvertibleSlateModeChanged",
              a4,
              &v8) >= 0
    && v8 )
  {
    v6 = 1;
  }
  Value = SystemSettings::DataModel::__GetValue(
            *(LPCWSTR *)(*((_QWORD *)this + 11) + 32LL),
            L"Software\\Microsoft\\TabletTip\\1.7",
            v6,
            1);
  *((_BYTE *)this + 210) = 1;
  *((_BYTE *)this + 209) = Value;
}
