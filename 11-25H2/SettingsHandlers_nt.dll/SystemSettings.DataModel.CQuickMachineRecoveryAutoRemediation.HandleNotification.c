/*
 * XREFs of ?HandleNotification@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAXW4QuickMachineRecoveryEvent@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4QuickMachineRecoveryEvent@23@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged
 */

void __fastcall SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::HandleNotification(__int64 a1, int a2)
{
  __int64 v3; // rcx
  int *v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    LOBYTE(v7) = 0;
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(1u, (__int64)&v7);
    v3 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
    if ( !*(_BYTE *)(v3 + 234) && !(_BYTE)v7 )
    {
      *(_BYTE *)(v3 + 234) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_180364C70);
      v4 = &v8;
      v5 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v8 = 5;
LABEL_8:
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        v5,
        (__int64)L"CQuickMachineRecoveryRetryInterval",
        (__int64)v4);
    }
  }
  else if ( a2 == 2 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
    if ( *(_BYTE *)(v6 + 234) )
    {
      *(_BYTE *)(v6 + 234) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_180364C70);
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL) + 235LL) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"Value");
      v4 = &v7;
      v5 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v7 = 4;
      goto LABEL_8;
    }
  }
}
