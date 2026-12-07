/*
 * XREFs of ?HandleNotification@ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAAXW4ColorFilteringSettingStateNotifyType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 272LL))(v3, v4);
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    (const unsigned __int16 *)&stru_1802E91E0);
  *(_BYTE *)(a1 - 4) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    L"Value");
}
