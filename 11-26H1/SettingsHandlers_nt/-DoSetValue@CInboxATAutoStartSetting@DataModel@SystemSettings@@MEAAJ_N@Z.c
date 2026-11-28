/*
 * XREFs of ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180091C50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18023D1C8 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  unsigned int *v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = SetInboxATAutoStart(*(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 264LL));
  v5 = 2;
  v4 = (unsigned int *)&v5;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::DataModel::AccRefreshSingleton::s_instance,
    &v4,
    v2);
  return v1;
}
