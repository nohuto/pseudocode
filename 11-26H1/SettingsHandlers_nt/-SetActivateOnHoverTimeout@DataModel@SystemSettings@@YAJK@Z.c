/*
 * XREFs of ?SetActivateOnHoverTimeout@DataModel@SystemSettings@@YAJK@Z @ 0x180070330
 * Callers:
 *     ?SetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800711B0 (-SetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CWindowTrackingTime@DataModel@SystemSettings@@EEAAJK@Z @ 0x180071260 (-SetValue@CWindowTrackingTime@DataModel@SystemSettings@@EEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::SetActivateOnHoverTimeout(SystemSettings::DataModel *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemParametersInfoW(0x2003u, 0, (PVOID)(unsigned __int16)this, 1u) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xB23,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v1);
}
