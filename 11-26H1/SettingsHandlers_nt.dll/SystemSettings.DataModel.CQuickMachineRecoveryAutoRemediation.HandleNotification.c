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
  __int64 v3; // rdx
  int *v4; // r8
  __int64 v5; // rcx
  SystemSettings::DataModel::CSettingBase *v6; // rsi
  __int64 v7; // rcx
  int v8; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    LOBYTE(v8) = 0;
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(1u, (__int64)&v8);
    v3 = *(_QWORD *)(*(_QWORD *)(a1 - 208 + 88) + 32LL);
    if ( !*(_BYTE *)(v3 + 234) && !(_BYTE)v8 )
    {
      *(_BYTE *)(v3 + 234) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_1802E91E0);
      v4 = &v9;
      v5 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v9 = 5;
LABEL_8:
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        v5,
        (__int64)L"CQuickMachineRecoveryRetryInterval",
        (__int64)v4);
    }
  }
  else if ( a2 == 2 )
  {
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v7 = *(_QWORD *)(*(_QWORD *)(a1 - 208 + 88) + 32LL);
    if ( *(_BYTE *)(v7 + 234) )
    {
      *(_BYTE *)(v7 + 234) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1802E91E0);
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL) + 235LL) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"Value");
      v4 = &v8;
      v5 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v8 = 4;
      goto LABEL_8;
    }
  }
}
