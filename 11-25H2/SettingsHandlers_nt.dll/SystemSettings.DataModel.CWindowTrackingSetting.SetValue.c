/*
 * XREFs of ?SetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?SetActivateOnHoverTimeout@DataModel@SystemSettings@@YAJK@Z
 *     ?SetZorderActivateOnHoverEnabled@DataModel@SystemSettings@@YAJH@Z
 */

__int64 __fastcall SystemSettings::DataModel::CWindowTrackingSetting::SetValue(
        SystemSettings::DataModel::CWindowTrackingSetting *this,
        unsigned __int8 a2)
{
  const char *v3; // r9
  int LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v7; // [rsp+38h] [rbp+10h] BYREF
  char *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = a2;
  if ( SystemParametersInfoW(0x1001u, 0, (PVOID)a2, 3u) )
  {
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xBF4,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
                  v3);
    if ( LastError < 0 )
    {
      return (unsigned int)LastError;
    }
  }
  if ( !*((_BYTE *)this + 240) && v7 )
  {
    SystemSettings::DataModel::SetZorderActivateOnHoverEnabled((SystemSettings::DataModel *)1);
    SystemSettings::DataModel::SetActivateOnHoverTimeout((SystemSettings::DataModel *)0x1F4);
  }
  v8 = (char *)&v7;
  SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
    (__int64)&SystemSettings::DataModel::g_windowTrackingSingleton,
    &v8);
  *((_BYTE *)this + 240) = 1;
  return (unsigned int)LastError;
}
