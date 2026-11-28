/*
 * XREFs of ?HandleNotification@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180092DB0
 * Callers:
 *     ?HandleNotification@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007C710 (-HandleNotification@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAXW4EATS.c)
 *     ?HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007C9F0 (-HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  const WCHAR *v4; // rdx
  char v5; // bl

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 == 1 )
  {
    v4 = (const WCHAR *)&stru_1802E91E0;
  }
  else
  {
    v5 = *((_BYTE *)v2 + 240);
    if ( v5 == (*(unsigned __int8 (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v2 + 264LL))(v3) )
      return;
    v4 = L"Value";
    v3 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4);
}
