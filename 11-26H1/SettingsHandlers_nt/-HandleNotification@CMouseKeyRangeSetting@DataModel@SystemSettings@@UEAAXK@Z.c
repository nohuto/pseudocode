/*
 * XREFs of ?HandleNotification@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x18006EAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::HandleNotification(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CMouseKeyRangeSetting *)((char *)this - 240);
  *((_BYTE *)this + 68) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CMouseKeyRangeSetting *)((char *)this - 240),
    (const WCHAR *)&stru_1802E91E0);
  (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v1 + 304LL))(v1);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
