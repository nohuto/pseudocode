/*
 * XREFs of ?Notify@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4AeroSnapNotification@MultiTasking@3@@Z @ 0x1801E582C
 * Callers:
 *     ?SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6570 (-SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6800 (-SetValue@MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6990 (-SetValue@MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6AA0 (-SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6B90 (-SetValue@MultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6D00 (-SetValue@MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6D90 (-SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_e289abcef5faba30f4f0fe4dfe471deb_@@@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e289abcef5faba30f4f0fe4dfe471deb_@@@Z @ 0x1801DF02C (--$_Notify@V_lambda_e289abcef5faba30f4f0fe4dfe471deb_@@@-$CSingletonHelper@W4AeroSnapNotificatio.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Notify(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a2;
  v3[1] = a3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::_Notify<_lambda_e289abcef5faba30f4f0fe4dfe471deb_>(
    a1,
    (__int64)v3);
}
