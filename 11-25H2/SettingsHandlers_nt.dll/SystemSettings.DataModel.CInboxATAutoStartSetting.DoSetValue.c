/*
 * XREFs of ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  unsigned int *v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = SetInboxATAutoStart(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 264LL), a2);
  v5 = 2;
  v4 = (unsigned int *)&v5;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
    (unsigned __int64)&SystemSettings::DataModel::AccRefreshSingleton::s_instance,
    &v4);
  return v2;
}
