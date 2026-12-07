/*
 * XREFs of ?ResetSmoother@VIDSCH_VSYNC_SMOOTHER@@QEAAX_K0@Z
 * Callers:
 *     VidSchiSetupMmIoFlipMultiPlaneOverlay3
 *     VidSchSetMonitorPowerState
 * Callees:
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     McTemplateK0xx_EtwWriteTransfer
 */

void __fastcall VIDSCH_VSYNC_SMOOTHER::ResetSmoother(VIDSCH_VSYNC_SMOOTHER *this, __int64 a2, __int64 a3)
{
  double v5; // xmm0_8

  if ( (byte_140082244 & 4) != 0 )
  {
    McTemplateK0xx_EtwWriteTransfer((__int64)this, a2, a3, a2, a3);
  }
  if ( a3 < 0 )
  {
    v5 = (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1)) + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1));
  }
  else
  {
    v5 = (double)(int)a3;
  }
  *((double *)this + 4) = v5;
  LinearFitT<256>::Reset((void (***)(void))this, a2, a3);
}
