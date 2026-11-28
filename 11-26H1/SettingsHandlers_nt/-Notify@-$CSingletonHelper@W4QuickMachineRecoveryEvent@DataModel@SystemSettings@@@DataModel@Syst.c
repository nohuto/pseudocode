/*
 * XREFs of ?Notify@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4QuickMachineRecoveryEvent@23@@Z @ 0x180107CD0
 * Callers:
 *     ?HandleNotification@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAXW4QuickMachineRecoveryEvent@23@@Z @ 0x180107980 (-HandleNotification@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAXW4QuickM.c)
 *     ?SetValue@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801080F0 (-SetValue@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180108210 (-SetValue@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_4127ae888e6dd500888c4382ebabb5da_@@@?$CSingletonHelper@W4PITREvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4127ae888e6dd500888c4382ebabb5da_@@@Z @ 0x1801019AC (--$_Notify@V_lambda_4127ae888e6dd500888c4382ebabb5da_@@@-$CSingletonHelper@W4PITREvent@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a2;
  v3[1] = a3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::PITREvent>::_Notify<_lambda_4127ae888e6dd500888c4382ebabb5da_>(
    a1,
    (__int64)v3);
}
