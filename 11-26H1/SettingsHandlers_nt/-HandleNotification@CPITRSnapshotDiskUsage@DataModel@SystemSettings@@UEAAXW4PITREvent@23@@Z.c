/*
 * XREFs of ?HandleNotification@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAXW4PITREvent@23@@Z @ 0x180104910
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::HandleNotification(__int64 a1, int a2)
{
  __int64 v2; // rax
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  __int64 v4; // rax

  if ( a2 == 1 )
  {
    v2 = *(_QWORD *)(a1 - 120);
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    *(_BYTE *)(*(_QWORD *)(v2 + 40) + 268LL) = 1;
  }
  else
  {
    if ( a2 != 2 )
      return;
    v4 = *(_QWORD *)(a1 - 120);
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    *(_BYTE *)(*(_QWORD *)(v4 + 40) + 268LL) = 0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802E91E0);
}
