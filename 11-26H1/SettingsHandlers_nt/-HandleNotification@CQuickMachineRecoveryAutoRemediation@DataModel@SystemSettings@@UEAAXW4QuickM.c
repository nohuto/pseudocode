/*
 * XREFs of ?HandleNotification@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAXW4QuickMachineRecoveryEvent@23@@Z @ 0x180107980
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged @ 0x180107BA4 (SystemSettings--DataModel--IsQuickMachineRecoverySettingManaged.c)
 *     ?Notify@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4QuickMachineRecoveryEvent@23@@Z @ 0x180107CD0 (-Notify@-$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::HandleNotification(
        __int64 a1,
        int a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  int *v5; // r8
  __int64 v6; // rcx
  SystemSettings::DataModel::CSettingBase *v7; // rsi
  __int64 v8; // rcx
  int v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    LOBYTE(v9) = 0;
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(1LL, &v9);
    result = *(_QWORD *)(a1 - 208 + 88);
    v4 = *(_QWORD *)(result + 32);
    if ( !*(_BYTE *)(v4 + 234) && !(_BYTE)v9 )
    {
      *(_BYTE *)(v4 + 234) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_1802E91E0);
      v5 = &v10;
      v6 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v10 = 5;
      return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
               v6,
               L"CQuickMachineRecoveryRetryInterval",
               v5);
    }
  }
  else if ( a2 == 2 )
  {
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    result = *(_QWORD *)(a1 - 208 + 88);
    v8 = *(_QWORD *)(result + 32);
    if ( *(_BYTE *)(v8 + 234) )
    {
      *(_BYTE *)(v8 + 234) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_1802E91E0);
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL) + 235LL) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"Value");
      v5 = &v9;
      v6 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v9 = 4;
      return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
               v6,
               L"CQuickMachineRecoveryRetryInterval",
               v5);
    }
  }
  return result;
}
