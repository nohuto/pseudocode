/*
 * XREFs of ?HandleNotification@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAAXW4SettingsACCRefreshClass@23@@Z @ 0x1800F0D10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  unsigned int v3; // r8d

  if ( a2 == 3 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 256);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 256) + 312LL))(a1 - 256);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value", v3);
  }
}
