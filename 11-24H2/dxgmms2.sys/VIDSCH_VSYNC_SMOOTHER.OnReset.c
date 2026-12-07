/*
 * XREFs of ?OnReset@VIDSCH_VSYNC_SMOOTHER@@UEAAXXZ
 * Callers:
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VIDSCH_VSYNC_SMOOTHER::OnReset(VIDSCH_VSYNC_SMOOTHER *this, __int64 a2, __int64 a3)
{
  if ( (byte_140082244 & 4) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)this, &EventVSyncSmoothenedReset, a3, 0);
  }
}
