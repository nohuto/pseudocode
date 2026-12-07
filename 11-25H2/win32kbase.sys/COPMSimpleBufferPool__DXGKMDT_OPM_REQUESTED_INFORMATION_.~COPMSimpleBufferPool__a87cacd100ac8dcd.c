/*
 * XREFs of ??1?$COPMSimpleBufferPool@U_DXGKMDT_OPM_REQUESTED_INFORMATION@@@@QEAA@XZ
 * Callers:
 *     ??1COPM@@QEAA@XZ
 * Callees:
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 */

void __fastcall COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>::~COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>(
        OPM **a1)
{
  OPM *v2; // rcx
  void *v3; // rdx

  v2 = *a1;
  if ( v2 )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)v2);
    OPM::OPMFreeMemory(*a1, v3);
    *a1 = 0LL;
  }
}
