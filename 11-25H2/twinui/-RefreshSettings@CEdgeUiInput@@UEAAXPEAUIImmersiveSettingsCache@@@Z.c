/*
 * XREFs of ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180018B20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180018C74 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 */

void __fastcall CEdgeUiInput::RefreshSettings(CEdgeUiInput *this, struct IImmersiveSettingsCache *a2)
{
  bool v2; // bl
  bool v3; // al
  bool v4; // zf
  int pvData; // [rsp+60h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  pcbData = 4;
  pvData = 0;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTLCorner",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData || (v4 = (unsigned int)SHWindowsPolicy(&POLID_DisableRecentApps) == 0, v3 = 0, !v4) )
    v3 = 1;
  CEdgeUiInput::s_fDisableTopLeft = v3;
  pcbData = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTRCorner",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData || (unsigned int)SHWindowsPolicy(&POLID_DisableCharms) )
    v2 = 1;
  CEdgeUiInput::s_fDisableTopRight = v2;
  CEdgeUiInput::s_fDisableTaskbarInvocation = IsStartScreenFilterEnabled();
  CEdgeUiInput::s_fDisableTitlebarInvocation = IsStartScreenFilterEnabled();
  CEdgeUiInput::s_fDisableTopLeft = 1;
  CEdgeUiInput::s_fDisableTopRight = 1;
}
