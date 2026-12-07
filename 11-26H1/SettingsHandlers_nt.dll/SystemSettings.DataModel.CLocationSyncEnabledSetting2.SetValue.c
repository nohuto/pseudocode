/*
 * XREFs of ?SetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?GetInstance@LocationSyncEnabledSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::SetValue(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  int v3; // ebx
  const unsigned __int16 *v4; // r8
  struct SystemSettings::DataModel::LocationSyncEnabledSingleton *Instance; // rax
  int v7; // [rsp+20h] [rbp-68h]
  HWND__ v8; // [rsp+30h] [rbp-58h] BYREF

  v2 = a2;
  memset_0(&v8, 0, 0x40uLL);
  v7 = v2;
  v3 = StringCchPrintfW((unsigned __int16 *)&v8, 0x20uLL, (size_t *)L"%s %d", L"SetFindMyDevice2", v7);
  if ( v3 >= 0 )
  {
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (const WCHAR *)&v8, v4);
  }
  Instance = SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)Instance);
  return (unsigned int)v3;
}
