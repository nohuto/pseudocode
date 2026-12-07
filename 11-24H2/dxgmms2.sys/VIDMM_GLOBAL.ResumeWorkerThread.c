/*
 * XREFs of ?ResumeWorkerThread@VIDMM_GLOBAL@@QEAAX_N@Z
 * Callers:
 *     VidMmResumeWorkerThread
 * Callees:
 *     VidMmRequestWorkerThreadStatus
 */

void __fastcall VIDMM_GLOBAL::ResumeWorkerThread(VIDMM_GLOBAL *this, char a2)
{
  VidMmRequestWorkerThreadStatus(*(_QWORD *)this, 1u, a2);
}
