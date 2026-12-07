/*
 * XREFs of ?SetZorderActivateOnHoverEnabled@DataModel@SystemSettings@@YAJH@Z
 * Callers:
 *     ?SetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CWindowTrackingZorder@DataModel@SystemSettings@@EEAAJ_N@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::DataModel::SetZorderActivateOnHoverEnabled(SystemSettings::DataModel *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemParametersInfoW(0x100Du, 0, (PVOID)(int)this, 3u) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xB18,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v1);
  }
}
