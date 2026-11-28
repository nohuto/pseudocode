/*
 * XREFs of ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x18015B6D4
 * Callers:
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18015BA38 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x1801026E0 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 */

char __fastcall IsCBSManifestRegisteredPackage(unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  unsigned __int16 *v4[22]; // [rsp+20h] [rbp-59h]

  v4[0] = L"CheckPoint.VPN_cw5n1h2txyewy";
  v2 = 0;
  v4[1] = L"f5.vpn.client_cw5n1h2txyewy";
  v4[2] = L"FileManager_cw5n1h2txyewy";
  v4[3] = L"JuniperNetworks.JunosPulseVpn_cw5n1h2txyewy";
  v4[4] = L"Microsoft.MoCamera_cw5n1h2txyewy";
  v4[5] = L"SonicWALL.MobileConnect_cw5n1h2txyewy";
  v4[6] = L"windows.devicesflow_cw5n1h2txyewy";
  v4[7] = L"windows.immersivecontrolpanel_cw5n1h2txyewy";
  v4[8] = L"Windows.MiracastView_cw5n1h2txyewy";
  v4[9] = L"Windows.MtcUvc_cw5n1h2txyewy";
  v4[10] = L"Windows.PrintDialog3D_cw5n1h2txyewy";
  v4[11] = L"OOBEApp_cw5n1h2txyewy";
  v4[12] = L"SettingsApp_cw5n1h2txyewy";
  v4[13] = L"BrowserChoice_cw5n1h2txyewy";
  v4[14] = L"Windows.DockingController_cw5n1h2txyewy";
  v4[15] = L"DefaultApp_cw5n1h2txyewy";
  v4[16] = L"Xbox.DisplayTroubleshooter_cw5n1h2txyewy";
  v4[17] = L"Xbox.KinectTuner_cw5n1h2txyewy";
  v4[18] = L"Xbox.NetworkTroubleshooter_cw5n1h2txyewy";
  v4[19] = L"Xbox.Oobe_cw5n1h2txyewy";
  v4[20] = L"Xbox.SystemUpdate_cw5n1h2txyewy";
  while ( v2 < 0x15 )
  {
    if ( Common::String::CaseInsensitiveEquals(a1, v4[v2]) )
      return 1;
    ++v2;
  }
  return 0;
}
