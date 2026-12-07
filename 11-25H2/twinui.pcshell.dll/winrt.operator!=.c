/*
 * XREFs of ??9winrt@@YA_NAEBUhstring@0@PEBG@Z
 * Callers:
 *     ?GetLaunchUri@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AUUri@Foundation@56@AEBURemoteDesktopProviderInfo@3456@W4Mode@CloudPCHelpers@@@Z
 *     ?UnregisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXI@Z
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 */

char __fastcall winrt::operator!=(__int64 *a1)
{
  return winrt::operator==(a1, (char *)&pvData) ^ 1;
}
