/*
 * XREFs of ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x18021C774
 * Callers:
 *     ?AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x18021C370 (-AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x18021C9C8 (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x18021CD0C (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x18021D7F0 (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021DCE0 (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAAEAU_rdpListener@RemoteDesktop@SystemSettings@@AEBU234@@Z @ 0x18021AE60 (--$_Emplace_back_with_unused_capacity@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@-$vector@U.c)
 *     ??$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAPEAU_rdpListener@RemoteDesktop@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18021AE88 (--$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@-$vector@U_rdpListener@Re.c)
 *     ?IsRDPListener@RemoteDesktop@SystemSettings@@YAHPEAUHKEY__@@PEBG@Z @ 0x18021D9AC (-IsRDPListener@RemoteDesktop@SystemSettings@@YAHPEAUHKEY__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::FindAllRDPWinstation(__int64 *a1)
{
  DWORD v2; // esi
  unsigned __int32 v3; // ebx
  DWORD i; // edx
  const unsigned __int16 *v5; // r8
  __int64 v6; // rdx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  int pvData; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData[3]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 v12[34]; // [rsp+60h] [rbp-A0h] BYREF
  int v13; // [rsp+A4h] [rbp-5Ch]
  size_t Name[10]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR SubKey[61]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v16[406]; // [rsp+17Ah] [rbp+7Ah] BYREF

  wcscpy((wchar_t *)SubKey, L"system\\currentcontrolset\\control\\Terminal Server\\winstations");
  hkey = 0LL;
  memset_0(v16, 0, 0x18EuLL);
  cchName = 32;
  pvData = 0;
  pcbData[0] = 4;
  v2 = 0;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 8u, &hkey);
  if ( !v3 )
  {
    for ( i = 0; ; i = v2 )
    {
      v3 = RegEnumKeyExW(hkey, i, (LPWSTR)Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v3 )
        break;
      cchName = 32;
      ++v2;
      if ( _o__wcsicmp((const wchar_t *)Name, L"console")
        && (unsigned int)SystemSettings::RemoteDesktop::IsRDPListener(hkey, (HKEY)Name, v5) )
      {
        RegGetValueW(hkey, (LPCWSTR)Name, L"PortNumber", 4u, 0LL, &pvData, pcbData);
        v12[0] = 0;
        memset_0(&v12[1], 0, 0x40uLL);
        v12[33] = 0;
        StringCchCopyW(v12, 0x21uLL, Name);
        v6 = a1[1];
        v13 = pvData;
        if ( v6 == a1[2] )
          std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Emplace_reallocate<SystemSettings::RemoteDesktop::_rdpListener const &>(
            a1,
            v6,
            (__int128 *)v12);
        else
          std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Emplace_back_with_unused_capacity<SystemSettings::RemoteDesktop::_rdpListener const &>(
            (__int64)a1,
            (__int64)v12);
      }
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return v3;
}
