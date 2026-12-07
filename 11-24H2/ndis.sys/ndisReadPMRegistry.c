/*
 * XREFs of ?ndisReadPMRegistry@@YAXPEAU_NDIS_CONFIGURATION_HANDLE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisInitializeConfiguration@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 * Callees:
 *     ?ndisReadPMAdminConfigState@@YA?AW4_NDIS_PM_ADMIN_CONFIG_STATE@@PEAU_NDIS_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@@Z
 */

void __fastcall ndisReadPMRegistry(NDIS_HANDLE ConfigurationHandle, struct _NDIS_MINIPORT_BLOCK *a2)
{
  unsigned int Value; // ecx

  a2->PMAdminConfig.Value ^= ((unsigned __int8)ndisReadPMAdminConfigState(ConfigurationHandle, &WakeOnPatternStr) ^ (unsigned __int8)a2->PMAdminConfig.Value) & 3;
  a2->PMAdminConfig.Value ^= ((unsigned __int8)a2->PMAdminConfig.Value ^ (unsigned __int8)(4
                                                                                         * ndisReadPMAdminConfigState(
                                                                                             ConfigurationHandle,
                                                                                             &WakeOnMagicPacketStr))) & 0xC;
  a2->PMAdminConfig.Value ^= ((unsigned __int8)a2->PMAdminConfig.Value ^ (unsigned __int8)(16
                                                                                         * ndisReadPMAdminConfigState(
                                                                                             ConfigurationHandle,
                                                                                             &DeviceSleepOnDisconnectStr))) & 0x30;
  a2->PMAdminConfig.Value ^= ((unsigned __int8)a2->PMAdminConfig.Value ^ (unsigned __int8)((unsigned __int8)ndisReadPMAdminConfigState(ConfigurationHandle, &PMARPOffloadStr) << 6)) & 0xC0;
  a2->PMAdminConfig.Value ^= ((unsigned __int16)a2->PMAdminConfig.Value ^ (unsigned __int16)((unsigned __int16)ndisReadPMAdminConfigState(ConfigurationHandle, &PMNSOffloadStr) << 8)) & 0x300;
  a2->PMAdminConfig.Value ^= ((unsigned __int16)a2->PMAdminConfig.Value ^ (unsigned __int16)((unsigned __int16)ndisReadPMAdminConfigState(ConfigurationHandle, &PMWiFiRekeyOffloadStr) << 10)) & 0xC00;
  a2->PMAdminConfig.Value ^= ((unsigned __int16)a2->PMAdminConfig.Value ^ (unsigned __int16)((unsigned __int16)ndisReadPMAdminConfigState(ConfigurationHandle, &SelectiveSuspendStr) << 12)) & 0x3000;
  a2->PMAdminConfig.Value ^= (a2->PMAdminConfig.Value ^ ((unsigned int)ndisReadPMAdminConfigState(
                                                                         ConfigurationHandle,
                                                                         &NicAutoPowerSaverStr) << 14)) & 0xC000;
  if ( (a2->Flags & 0x80u) != 0 && (a2->Flags & 0x100) == 0 )
  {
    a2->PMAdminConfig.Value = a2->PMAdminConfig.Value & 0xFFFFCFFF | 0x2000;
  }
  Value = a2->PMAdminConfig.Value;
  if ( (Value & 0xC000) != 0 )
  {
    a2->PMAdminConfig.Value = Value ^ ((unsigned __int16)Value ^ (unsigned __int16)(Value >> 2)) & 0x3000;
  }
}
