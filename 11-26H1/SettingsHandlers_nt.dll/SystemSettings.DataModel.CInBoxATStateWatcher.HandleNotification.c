/*
 * XREFs of ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::HandleNotification(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        __int64 a2,
        __int64 a3)
{
  char *v3; // rsi
  int v5; // ebx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = (char *)this - 232;
  v5 = *((_DWORD *)this + 9);
  SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)((char *)this - 232),
    1,
    a3);
  if ( v5 != *((_DWORD *)this + 9) )
  {
    v6 = 1;
    v7 = (unsigned int *)&v6;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)v3,
      &v7);
  }
  v6 = 2;
  v7 = (unsigned int *)&v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)v3,
    &v7);
}
