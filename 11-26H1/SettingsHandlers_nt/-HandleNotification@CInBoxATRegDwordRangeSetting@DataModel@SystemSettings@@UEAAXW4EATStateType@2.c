/*
 * XREFs of ?HandleNotification@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180092E10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rdi
  int v2; // ebx

  v1 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  v2 = *(_DWORD *)(a1 - 208 + 240);
  if ( v2 != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 208) + 264LL))(a1 - 208) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
