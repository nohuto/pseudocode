/*
 * XREFs of ?HandleNotification@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx
  const unsigned __int16 *v3; // rdx

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 304);
    v3 = (const unsigned __int16 *)&stru_1802F2230;
    if ( *(_DWORD *)(*((_QWORD *)v2 + 11) + 56LL) )
    {
      v3 = L"Value";
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
  }
}
