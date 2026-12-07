/*
 * XREFs of VidMmSuspendResumeDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?SuspendResume@VIDMM_DEVICE@@QEAAX_N0@Z
 */

void __fastcall VidMmSuspendResumeDevice(VIDMM_GLOBAL **a1, char a2, char a3)
{
  VIDMM_DEVICE::SuspendResume(a1, a2, a3);
}
