/*
 * XREFs of ?HandleNotification@ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAAXW4ColorFilteringSettingStateNotifyType@23@@Z @ 0x18005D8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringIntensitySetting::HandleNotification(__int64 a1, int a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi

  if ( a2 == 2 )
  {
    v3 = a1 - 248;
    v4 = *(_DWORD *)(*(_QWORD *)(a1 - 248 + 280) + 240LL);
    if ( v4 != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 264LL))(v3) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 272LL))(v3, v4);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    (const WCHAR *)&stru_1802E91E0);
  *(_BYTE *)(a1 - 4) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    L"Value");
}
