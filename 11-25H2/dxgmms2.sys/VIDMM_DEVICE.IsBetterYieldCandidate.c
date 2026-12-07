/*
 * XREFs of ?IsBetterYieldCandidate@VIDMM_DEVICE@@QEAA_NPEAV1@@Z
 * Callers:
 *     ?GetDeviceToSuspend@VIDMM_SEGMENT@@QEAAPEAVVIDMM_DEVICE@@PEBV2@W4VIDMM_SUSPEND_CANDIDATE_PASS@@W4VIDMM_BUDGET_PRIORITY_BAND@@PEAPEAV2@@Z
 *     VidMmWorkerThreadProc
 * Callees:
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 */

bool __fastcall VIDMM_DEVICE::IsBetterYieldCandidate(VIDMM_DEVICE *this, struct VIDMM_DEVICE *a2)
{
  ULONG64 SystemTime; // rax

  if ( !a2 )
  {
    return 1;
  }
  SystemTime = VidMmiQuerySystemTime();
  return (__int64)(*((_QWORD *)this + 28) - SystemTime) < (__int64)(*((_QWORD *)a2 + 28) - SystemTime);
}
