/*
 * XREFs of ?HandleNotification@CInboxATRunningStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180093000
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  char v3; // bl

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 == 1 )
  {
    v3 = *((_BYTE *)v2 + 240);
    if ( v3 == (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 264LL))(a1 - 208) )
      return;
  }
  else if ( a2 != 2 )
  {
    return;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
}
