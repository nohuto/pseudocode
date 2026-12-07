/*
 * XREFs of ?UnderCleanupLimit@VIDMM_GLOBAL@@QEAA_NXZ
 * Callers:
 *     ?CleanupMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAEXZ
 *     ?ProcessSystemMemoryOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     VidMmWorkerThreadProc
 * Callees:
 *     <none>
 */

char __fastcall VIDMM_GLOBAL::UnderCleanupLimit(VIDMM_GLOBAL *this)
{
  char v1; // dl

  v1 = 0;
  if ( *((_DWORD *)this + 1746)
    || *((_QWORD *)this + 886) < (unsigned __int64)qword_1400824A0
    && *((_DWORD *)this + 1774) < (unsigned int)dword_1400824A8 )
  {
    return 1;
  }
  return v1;
}
