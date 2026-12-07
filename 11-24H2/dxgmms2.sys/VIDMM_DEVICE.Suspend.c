/*
 * XREFs of ?Suspend@VIDMM_DEVICE@@QEAAX_N@Z
 * Callers:
 *     ?SuspendAllDevices@VIDMM_PROCESS_ADAPTER_INFO@@QEAA_N_N@Z
 *     VidMmSuspendDevices
 * Callees:
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 */

void __fastcall VIDMM_DEVICE::Suspend(struct VIDMM_PROCESS **this, char a2)
{
  if ( a2 )
  {
    VIDMM_DEVICE::FullySuspend(this);
  }
  else
  {
    VIDMM_DEVICE::PartiallySuspend(this);
  }
}
