/*
 * XREFs of ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 * Callers:
 *     ?GetSmoothenedDurationQpc@VIDSCH_VSYNC_SMOOTHER@@QEAAJ_KPEA_K@Z
 *     ?GetSmoothenedFrameTimeQpc@VIDSCH_VSYNC_SMOOTHER@@QEAAJ_K0PEA_K0@Z
 *     ?InitWithPoint@?$LinearFitT@$0BAA@@@QEAAXAEBUPoint@1@@Z
 *     ?ResetSmoother@VIDSCH_VSYNC_SMOOTHER@@QEAAX_K0@Z
 *     ?VidSchiGetCurrentVSyncPeriodQpc@@YA_KPEAU_VIDSCH_GLOBAL@@I_N@Z
 *     ?VidSchiGetSmoothenedFrameTimeQpc@@YA_KPEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_GLOBAL@@_K2@Z
 *     ?VidSchiRecordVSyncTiming@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     ?VidSchQueryLastCompletedPresentIdDWMInternal@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_DEVICE@@IIPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 *     VidSchInitializeAdapter
 * Callees:
 *     ?OnReset@VIDSCH_VSYNC_SMOOTHER@@UEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall LinearFitT<256>::Reset(void (***this)(void), __int64 a2, __int64 a3)
{
  void (*v4)(void); // rax
  __int64 result; // rax

  v4 = **this;
  if ( (char *)v4 == (char *)VIDSCH_VSYNC_SMOOTHER::OnReset )
  {
    VIDSCH_VSYNC_SMOOTHER::OnReset((VIDSCH_VSYNC_SMOOTHER *)this, a2, a3);
  }
  else
  {
    v4();
  }
  result = 0LL;
  *((_DWORD *)this + 2) = 0;
  this[10] = 0LL;
  this[9] = 0LL;
  this[8] = 0LL;
  this[7] = 0LL;
  return result;
}
