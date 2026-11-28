/*
 * XREFs of ?HandleNotification@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAXW4PITREvent@23@@Z @ 0x180104890
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPITRSnapshotCadence::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( a2 == 1 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 - 208 + 88) + 24LL) + 240LL) = 1;
  }
  else
  {
    if ( a2 != 2 )
      return;
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 - 208 + 88) + 24LL) + 240LL) = 0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802E91E0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
}
