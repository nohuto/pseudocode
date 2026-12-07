/*
 * XREFs of ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 * Callers:
 *     ?_EnsureMachineName@CPublishBase@@IEAAJXZ
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z
 *     ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     ?SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z
 *     ?SetStr@@YAHPEAPEAGPEBG@Z
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 */

__int64 __fastcall _AllocString<CTLocalAllocPolicy>(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        STRSAFE_LPWSTR *a4)
{
  unsigned __int64 v4; // rbx
  int v7; // edi

  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a3[v4] );
  *a4 = 0LL;
  if ( v4 + 1 >= v4 )
  {
    v7 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0, v4 + 1, a4);
    if ( v7 >= 0 )
    {
      StringCchCopyNExW(*a4, v4 + 1, a3, v4, 0LL, 0LL, 0x300u);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v7;
}
