/*
 * XREFs of ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x180137CB8
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180133BB4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180135C88 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180135F60 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilIsFeatureUpdatePendingReboot@@YAJPEAK@Z @ 0x180137ED8 (-UtilIsFeatureUpdatePendingReboot@@YAJPEAK@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801C3998 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilGetRegionDataNotInScopeState@@YAJPEAK@Z @ 0x1803069E8 (-UtilGetRegionDataNotInScopeState@@YAJPEAK@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180306E30 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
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
