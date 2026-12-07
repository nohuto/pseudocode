/*
 * XREFs of DwmAsyncSetBlurredWallpaperSurface
 * Callers:
 *     ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAXPEBUResourceObject@2@PEBUtagRECT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DwmAsyncSetBlurredWallpaperSurface(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rax

  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24)
                                                           + 2736LL);
  if ( v7 )
  {
    return v7(a1, a2, a3);
  }
  else
  {
    return 3221225659LL;
  }
}
