/*
 * XREFs of ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z
 *     ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CSettingsManager::_DeleteSettingsCharmStrings(CSettingsManager *this)
{
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchImpressumTitle");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchImpressumUrl");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchICPTitle");
  RegDeleteKeyValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
    L"ConnectedSearchTOUUrl");
}
