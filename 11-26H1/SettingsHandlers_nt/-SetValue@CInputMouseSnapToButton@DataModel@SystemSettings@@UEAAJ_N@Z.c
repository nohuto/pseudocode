/*
 * XREFs of ?SetValue@CInputMouseSnapToButton@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180070F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInputMouseSnapToButton::SetValue(
        SystemSettings::DataModel::CInputMouseSnapToButton *this,
        unsigned __int8 a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemParametersInfoW(0x60u, a2, 0LL, 3u) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xA35,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v2);
}
