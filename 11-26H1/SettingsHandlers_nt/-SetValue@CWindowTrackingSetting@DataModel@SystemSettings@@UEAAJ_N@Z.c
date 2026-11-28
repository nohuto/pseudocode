/*
 * XREFs of ?SetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800711B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x1800699D8 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?SetActivateOnHoverTimeout@DataModel@SystemSettings@@YAJK@Z @ 0x180070330 (-SetActivateOnHoverTimeout@DataModel@SystemSettings@@YAJK@Z.c)
 *     ?SetZorderActivateOnHoverEnabled@DataModel@SystemSettings@@YAJH@Z @ 0x18007135C (-SetZorderActivateOnHoverEnabled@DataModel@SystemSettings@@YAJH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowTrackingSetting::SetValue(
        SystemSettings::DataModel::CWindowTrackingSetting *this,
        unsigned __int8 a2)
{
  int v3; // edx
  const char *v4; // r9
  int LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v8; // [rsp+38h] [rbp+10h] BYREF
  char *v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  if ( SystemParametersInfoW(0x1001u, 0, (PVOID)a2, 3u) )
  {
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xB0D,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
                  v4);
    if ( LastError < 0 )
      return (unsigned int)LastError;
  }
  if ( !*((_BYTE *)this + 240) && v8 )
  {
    SystemSettings::DataModel::SetZorderActivateOnHoverEnabled((SystemSettings::DataModel *)1, v3);
    SystemSettings::DataModel::SetActivateOnHoverTimeout((SystemSettings::DataModel *)0x1F4);
  }
  v9 = (char *)&v8;
  SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
    (__int64)SystemSettings::DataModel::g_windowTrackingSingleton,
    &v9);
  *((_BYTE *)this + 240) = 1;
  return (unsigned int)LastError;
}
