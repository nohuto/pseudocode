/*
 * XREFs of ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x1800F0CF8
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800EFDDC (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilIsFeatureUpdatePendingReboot@@YAJPEAK@Z @ 0x1800F0C78 (-UtilIsFeatureUpdatePendingReboot@@YAJPEAK@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F0DE0 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801709B0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18017500C (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilGetRegionDataNotInScopeState@@YAJPEAK@Z @ 0x1802E89A0 (-UtilGetRegionDataNotInScopeState@@YAJPEAK@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1802E90DC (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UtilRegGetDWORD(
        HKEY a1,
        const wchar_t *a2,
        const wchar_t *a3,
        unsigned int a4,
        bool *hkey,
        unsigned int pvData)
{
  bool *v6; // rdi
  unsigned int v7; // ebx
  LSTATUS v9; // eax
  bool v10; // sf
  bool v11; // cc
  LSTATUS ValueW; // eax
  DWORD pcbData; // [rsp+68h] [rbp+20h] BYREF

  v6 = hkey;
  v7 = a4;
  pvData = a4;
  pcbData = 4;
  if ( hkey )
    *hkey = 0;
  hkey = 0LL;
  v9 = RegOpenKeyExW(a1, (LPCWSTR)a2, 0, 0x101u, (PHKEY)&hkey);
  v10 = v9 < 0;
  v11 = v9 <= 0;
  if ( !v9 )
  {
    ValueW = RegGetValueW((HKEY)hkey, 0LL, (LPCWSTR)a3, 0x10u, 0LL, &pvData, &pcbData);
    v10 = ValueW < 0;
    v11 = ValueW <= 0;
    if ( !ValueW )
      goto LABEL_5;
  }
  if ( !v11 )
    v10 = 1;
  if ( v10 )
  {
    pvData = v7;
    if ( v6 )
      *v6 = 1;
  }
  else
  {
LABEL_5:
    v7 = pvData;
  }
  if ( hkey )
    RegCloseKey((HKEY)hkey);
  return v7;
}
