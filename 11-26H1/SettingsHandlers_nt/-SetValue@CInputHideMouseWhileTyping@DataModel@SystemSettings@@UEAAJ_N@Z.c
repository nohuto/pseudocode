/*
 * XREFs of ?SetValue@CInputHideMouseWhileTyping@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180070EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInputHideMouseWhileTyping::SetValue(
        SystemSettings::DataModel::CInputHideMouseWhileTyping *this,
        unsigned __int8 a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemParametersInfoW(0x1021u, 0, (PVOID)a2, 3u) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xA61,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
             v2);
}
