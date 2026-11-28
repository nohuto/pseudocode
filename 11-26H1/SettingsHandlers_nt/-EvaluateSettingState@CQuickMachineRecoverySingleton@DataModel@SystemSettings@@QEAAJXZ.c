/*
 * XREFs of ?EvaluateSettingState@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180107384
 * Callers:
 *     ?OnSingletonInit@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@UEAAJXZ @ 0x180107D00 (-OnSingletonInit@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?SetValue@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801080F0 (-SetValue@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180108210 (-SetValue@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged @ 0x180107BA4 (SystemSettings--DataModel--IsQuickMachineRecoverySettingManaged.c)
 *     SystemSettings::DataModel::ReadQMRSettings @ 0x180107D0C (SystemSettings--DataModel--ReadQMRSettings.c)
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoverySingleton::EvaluateSettingState(
        SystemSettings::DataModel::CQuickMachineRecoverySingleton *this)
{
  _DWORD *v1; // rsi
  _DWORD *v3; // r12
  _BYTE *v4; // r15
  _BYTE *v5; // r14
  char v6; // bl
  int QMRSettings; // r13d
  char v8; // si
  char v9; // al
  char v10; // al
  char v12; // [rsp+70h] [rbp+48h] BYREF
  char v13; // [rsp+78h] [rbp+50h] BYREF
  char v14; // [rsp+80h] [rbp+58h] BYREF
  char v15; // [rsp+88h] [rbp+60h] BYREF

  v1 = (_DWORD *)((char *)this + 244);
  v3 = (_DWORD *)((char *)this + 240);
  v4 = (char *)this + 235;
  v5 = (char *)this + 233;
  v6 = 0;
  QMRSettings = SystemSettings::DataModel::ReadQMRSettings(
                  (char *)this + 233,
                  (char *)this + 235,
                  (char *)this + 240,
                  (char *)this + 244);
  if ( QMRSettings >= 0 )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(6LL, &v12);
    v8 = 1;
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(1LL, &v13);
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(3LL, &v14);
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(2LL, &v15);
    *((_BYTE *)this + 232) = v12 == 0;
    if ( v13 || (v9 = 1, !*v5) )
      v9 = 0;
    *((_BYTE *)this + 234) = v9;
    if ( v14 || !*v4 || (v10 = 1, !*v5) )
      v10 = 0;
    *((_BYTE *)this + 236) = v10;
    if ( v15 || !*((_BYTE *)this + 235) || !*((_BYTE *)this + 233) )
      v8 = 0;
    v6 = v8;
  }
  else
  {
    *v5 = 0;
    *v4 = 0;
    *v3 = 180;
    *v1 = 30;
    *((_BYTE *)this + 232) = 0;
    *((_BYTE *)this + 234) = 0;
    *((_BYTE *)this + 236) = 0;
  }
  *((_BYTE *)this + 237) = v6;
  return (unsigned int)QMRSettings;
}
