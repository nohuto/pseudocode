/*
 * XREFs of ?CalcMonitorTileOffset@@YAXAEBUtagRECT@@HHPEAH1@Z @ 0x1804F33FC
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1801E4248 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 * Callees:
 *     <none>
 */

void __fastcall CalcMonitorTileOffset(const struct tagRECT *a1, int a2, int a3, int *a4, int *a5)
{
  int v9; // edx
  int v10; // edx

  v9 = (a1->left - GetSystemMetrics(76)) % a2;
  if ( v9 < 0 )
    v9 += a2;
  *a4 = -v9;
  v10 = (a1->top - GetSystemMetrics(77)) % a3;
  if ( v10 < 0 )
    v10 += a3;
  *a5 = -v10;
}
