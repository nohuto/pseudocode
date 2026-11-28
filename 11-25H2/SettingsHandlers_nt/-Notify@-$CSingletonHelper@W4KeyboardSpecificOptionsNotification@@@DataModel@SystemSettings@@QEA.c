/*
 * XREFs of ?Notify@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXAEBW4KeyboardSpecificOptionsNotification@@@Z @ 0x180125624
 * Callers:
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180123E20 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180123EC0 (-SetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_7ec4157358eae680d0d639cfd1c975de_@@@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_7ec4157358eae680d0d639cfd1c975de_@@@Z @ 0x180125570 (--$_Notify@V_lambda_7ec4157358eae680d0d639cfd1c975de_@@@-$CSingletonHelper@W4KeyboardSpecificOpt.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Notify(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::_Notify<_lambda_7ec4157358eae680d0d639cfd1c975de_>(
    a1,
    &v2);
}
