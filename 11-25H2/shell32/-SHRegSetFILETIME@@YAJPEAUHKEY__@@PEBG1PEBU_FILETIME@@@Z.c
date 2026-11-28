/*
 * XREFs of ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x18022C0A0
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18007C5D4 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x18007CD98 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x18007DAA8 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     ?_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ @ 0x18027CFC4 (-_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x18027D0EC (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z.c)
 *     ?ShouldFireIndexerHealthTipTest@LibraryQueryFolder@@AEAA_NXZ @ 0x180467D80 (-ShouldFireIndexerHealthTipTest@LibraryQueryFolder@@AEAA_NXZ.c)
 *     TryToResetToRecommendedApp @ 0x1805F50FC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18015EC50 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall SHRegSetFILETIME(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, BYTE *a4)
{
  __int64 result; // rax

  result = _RegSetKeyValueWithSDDL(HKEY_CURRENT_USER, a2, a3, 3u, a4, 8u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
