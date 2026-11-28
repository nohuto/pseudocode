/*
 * XREFs of ?GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180074B80
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateBounceDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x1800754C0 (-UpdateBounceDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z.c)
 *     ?UpdateRepeatDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x1800755AC (-UpdateRepeatDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z.c)
 *     ?UpdateWaitDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x1800755F8 (-UpdateWaitDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CSlowKeyBooleanSetting::GetValue(
        SystemSettings::DataModel::CSlowKeyBooleanSetting *this)
{
  __int64 v1; // rdi
  bool v2; // bl
  SystemSettings::DataModel::CFilterKeyboardSettingHelper *v3; // rcx
  int v5; // [rsp+40h] [rbp+8h] BYREF
  DWORD v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 11);
  v6 = 4;
  v2 = 0;
  v5 = 0;
  if ( !SHGetValueW(*(HKEY *)(v1 + 40), *(LPCWSTR *)(v1 + 48), *(LPCWSTR *)(v1 + 56), 0LL, &v5, &v6) )
    v2 = v5 != 0;
  switch ( *(_DWORD *)(v1 + 32) )
  {
    case 1:
      SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateWaitDelayState(v3, v2, 1);
      break;
    case 2:
      SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateRepeatDelayState(v3, v2, 1);
      break;
    case 3:
      SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateBounceDelayState(v3, v2, 1);
      break;
  }
  return v2;
}
