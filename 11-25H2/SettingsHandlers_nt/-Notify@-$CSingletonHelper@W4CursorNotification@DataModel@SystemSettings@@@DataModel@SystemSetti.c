/*
 * XREFs of ?Notify@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4CursorNotification@23@@Z @ 0x1800C5374
 * Callers:
 *     ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800C634C (-SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x1800C64E4 (-SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z.c)
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800C673C (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_3425c5e4ad3e9ede90a2b1e9447f268a_@@@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_3425c5e4ad3e9ede90a2b1e9447f268a_@@@Z @ 0x1800BF0E0 (--$_Notify@V_lambda_3425c5e4ad3e9ede90a2b1e9447f268a_@@@-$CSingletonHelper@W4CursorNotification@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::_Notify<_lambda_3425c5e4ad3e9ede90a2b1e9447f268a_>(
    a1,
    &v2);
}
