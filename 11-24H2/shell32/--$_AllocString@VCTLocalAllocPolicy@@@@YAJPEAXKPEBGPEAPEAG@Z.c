/*
 * XREFs of ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800F1B68
 * Callers:
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F1938 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x1800F1A80 (-SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z.c)
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z @ 0x180284F40 (-Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z.c)
 *     ?SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z @ 0x1802CB640 (-SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x1802FDDDC (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x180345060 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x1803F1670 (-Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x180416C98 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 *     ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x18045D458 (-Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z @ 0x18045D518 (-Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x180490160 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 *     ?_EnsureMachineName@CPublishBase@@IEAAJXZ @ 0x180492400 (-_EnsureMachineName@CPublishBase@@IEAAJXZ.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18050973C (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805B38B8 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800F1C00 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1E40 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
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
    ++v4;
  while ( a3[v4] );
  *a4 = 0LL;
  if ( v4 + 1 >= v4 )
  {
    v7 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0LL, v4 + 1, a4);
    if ( v7 >= 0 )
      StringCchCopyNExW(*a4, v4 + 1, a3, v4, 0LL, 0LL, 0x300u);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v7;
}
