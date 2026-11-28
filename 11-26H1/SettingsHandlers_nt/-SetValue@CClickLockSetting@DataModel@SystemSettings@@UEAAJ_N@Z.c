/*
 * XREFs of ?SetValue@CClickLockSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180070D00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x1800699D8 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 */

__int64 __fastcall SystemSettings::DataModel::CClickLockSetting::SetValue(
        SystemSettings::DataModel::CClickLockSetting *this,
        unsigned __int8 a2)
{
  const char *v2; // r9
  int LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF
  char *v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  if ( SystemParametersInfoW(0x101Fu, 0, (PVOID)a2, 3u) )
  {
    LastError = 0;
LABEL_5:
    v7 = (char *)&v6;
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
      (__int64)SystemSettings::DataModel::g_clickLockSingleton,
      &v7);
    return (unsigned int)LastError;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x99D,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
                v2);
  if ( LastError >= 0 )
    goto LABEL_5;
  return (unsigned int)LastError;
}
