/*
 * XREFs of ?SetZorderActivateOnHoverEnabled@DataModel@SystemSettings@@YAJH@Z @ 0x18007135C
 * Callers:
 *     ?SetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800711B0 (-SetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CWindowTrackingZorder@DataModel@SystemSettings@@EEAAJ_N@Z @ 0x180071280 (-SetValue@CWindowTrackingZorder@DataModel@SystemSettings@@EEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::SetZorderActivateOnHoverEnabled(SystemSettings::DataModel *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemParametersInfoW(0x100Du, 0, (PVOID)(int)this, 3u) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xB18,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v1);
}
