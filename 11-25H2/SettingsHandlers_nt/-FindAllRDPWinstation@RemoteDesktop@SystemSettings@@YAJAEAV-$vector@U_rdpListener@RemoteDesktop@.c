/*
 * XREFs of ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x180273834
 * Callers:
 *     ?AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x180273430 (-AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x180273AB0 (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x180273E3C (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x1802748A4 (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180274D90 (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068678 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAPEAU_rdpListener@RemoteDesktop@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180271FB0 (--$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@-$vector@U_rdpListener@Re.c)
 *     ?IsRDPListener@RemoteDesktop@SystemSettings@@YAHPEAUHKEY__@@PEBG@Z @ 0x180274A60 (-IsRDPListener@RemoteDesktop@SystemSettings@@YAHPEAUHKEY__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::FindAllRDPWinstation(__int64 a1)
{
  DWORD v2; // esi
  unsigned __int32 v3; // ebx
  DWORD i; // edx
  const unsigned __int16 *v5; // r8
  __int64 v6; // rdx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  int pvData; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData[3]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 v15[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+70h] [rbp-90h]
  __int128 v17; // [rsp+80h] [rbp-80h]
  __int128 v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+A0h] [rbp-60h]
  size_t Name[10]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR SubKey[61]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v22[406]; // [rsp+17Ah] [rbp+7Ah] BYREF

  wcscpy((wchar_t *)SubKey, L"system\\currentcontrolset\\control\\Terminal Server\\winstations");
  hkey = 0LL;
  memset_0(v22, 0, 0x18EuLL);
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
      if ( (unsigned int)_o__wcsicmp(Name, L"console")
        && (unsigned int)SystemSettings::RemoteDesktop::IsRDPListener(hkey, (HKEY)Name, v5) )
      {
        RegGetValueW(hkey, (LPCWSTR)Name, L"PortNumber", 4u, 0LL, &pvData, pcbData);
        v15[0] = 0;
        memset_0(&v15[1], 0, 0x40uLL);
        WORD1(v19) = 0;
        StringCchCopyW(v15, 0x21uLL, Name);
        v6 = *(_QWORD *)(a1 + 8);
        HIDWORD(v19) = pvData;
        if ( v6 == *(_QWORD *)(a1 + 16) )
        {
          std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Emplace_reallocate<SystemSettings::RemoteDesktop::_rdpListener const &>(
            a1,
            (_BYTE *)v6,
            (__int64)v15);
        }
        else
        {
          v7 = v16;
          *(_OWORD *)v6 = *(_OWORD *)v15;
          v8 = v17;
          *(_OWORD *)(v6 + 16) = v7;
          v9 = v18;
          *(_OWORD *)(v6 + 32) = v8;
          *(_QWORD *)&v8 = v19;
          *(_OWORD *)(v6 + 48) = v9;
          *(_QWORD *)(v6 + 64) = v8;
          *(_QWORD *)(a1 + 8) += 72LL;
        }
      }
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return v3;
}
