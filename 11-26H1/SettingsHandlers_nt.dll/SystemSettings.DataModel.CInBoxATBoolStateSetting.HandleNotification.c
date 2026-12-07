/*
 * XREFs of ?HandleNotification@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     ?HandleNotification@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  const unsigned __int16 *v4; // rdx
  char v5; // bl

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 == 1 )
  {
    v4 = (const unsigned __int16 *)&stru_1802E91E0;
  }
  else
  {
    v5 = *((_BYTE *)v2 + 240);
    if ( v5 == (*(unsigned __int8 (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v2 + 264LL))(v3) )
    {
      return;
    }
    v4 = L"Value";
    v3 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4);
}
