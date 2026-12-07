/*
 * XREFs of ?SetValue@CDblClickSpeedSetting@DataModel@SystemSettings@@EEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::DataModel::CDblClickSpeedSetting::SetValue(
        SystemSettings::DataModel::CDblClickSpeedSetting *this,
        __int16 a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemParametersInfoW(0x20u, (__int16)(70 * a2 + 130), 0LL, 1u) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xAC7,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v2);
  }
}
