/*
 * XREFs of ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x18032A790
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180183990 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x1802C4344 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B2B84 (-_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@.c)
 *     ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B454C (-_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B48BC (-_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z @ 0x18032ABA0 (-CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z.c)
 */

char __fastcall CPL_DoesPolicyAllow(const unsigned __int16 *a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  char v6; // si

  v6 = 1;
  if ( (unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
  {
    if ( a1
      && (unsigned int)IsNameListedUnderKey(
                         a1,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl")
      || a3
      && ((unsigned int)IsNameListedUnderKey(
                          a3,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl")
       || CPL_IsLegacyCanonicalNameListedUnderKey(
            a3,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl"))
      || a2
      && (unsigned int)IsNameListedUnderKey(
                         a2,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl") )
    {
      return 0;
    }
  }
  else if ( (unsigned int)SHWindowsPolicy(&POLID_RestrictCpl)
         && (!a1
          || !(unsigned int)IsNameListedUnderKey(
                              a1,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl"))
         && (!a3
          || !(unsigned int)IsNameListedUnderKey(
                              a3,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl")
          && !CPL_IsLegacyCanonicalNameListedUnderKey(
                a3,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl"))
         && (!a2
          || !(unsigned int)IsNameListedUnderKey(
                              a2,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl")) )
  {
    return 0;
  }
  return v6;
}
