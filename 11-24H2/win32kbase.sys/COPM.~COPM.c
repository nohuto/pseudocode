/*
 * XREFs of ??1COPM@@QEAA@XZ
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ??1?$CList@VCOPMProtectedOutput@@@OPM@@QEAA@XZ
 *     ??1?$COPMSimpleBufferPool@U_DXGKMDT_OPM_REQUESTED_INFORMATION@@@@QEAA@XZ
 *     ??1CMutex@OPM@@QEAA@XZ
 */

void __fastcall COPM::~COPM(COPM *this)
{
  void *v2; // rdx

  OPM::CMutex::~CMutex((void **)this + 7);
  OPM::CMutex::~CMutex((void **)this + 6);
  OPM::CList<COPMProtectedOutput>::~CList<COPMProtectedOutput>((__int64)this + 24, v2);
  COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>::~COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>((OPM **)this + 2);
  COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>::~COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>((OPM **)this + 1);
  COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>::~COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>((OPM **)this);
}
