/*
 * XREFs of ?Notify@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4AeroSnapNotification@MultiTasking@3@@Z @ 0x1801E5808
 * Callers:
 *     ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6620 (-SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_06cb89d96456ba2ac0c75e349a31191e_@@@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_06cb89d96456ba2ac0c75e349a31191e_@@@Z @ 0x1801DEF70 (--$_Notify@V_lambda_06cb89d96456ba2ac0c75e349a31191e_@@@-$CSingletonHelper@W4AeroSnapNotificatio.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Notify(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::_Notify<_lambda_06cb89d96456ba2ac0c75e349a31191e_>(
    a1,
    &v2);
}
