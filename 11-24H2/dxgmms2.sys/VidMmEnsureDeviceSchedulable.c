/*
 * XREFs of ?VidMmEnsureDeviceSchedulable@@YAXPEAVVIDMM_DEVICE@@_N@Z
 * Callers:
 *     VidSchFlushDevice
 * Callees:
 *     ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 */

void __fastcall VidMmEnsureDeviceSchedulable(struct VIDMM_DEVICE *a1, char a2)
{
  VIDMM_DEVICE::EnsureSchedulable(a1, a2);
}
