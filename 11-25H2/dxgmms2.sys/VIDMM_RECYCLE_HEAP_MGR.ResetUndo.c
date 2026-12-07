/*
 * XREFs of ?ResetUndo@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ResetUndo@VIDMM_RECYCLE_MULTIRANGE@@QEAAJXZ
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall VIDMM_RECYCLE_HEAP_MGR::ResetUndo(VIDMM_RECYCLE_HEAP_MGR *this, struct VIDMM_HEAP_ALLOC *a2)
{
  VIDMM_RECYCLE_HEAP_MGR *v2; // rbx
  VIDMM_PROCESS *v4; // rcx
  _BYTE v6[16]; // [rsp+20h] [rbp-58h] BYREF
  struct _KAPC_STATE v7; // [rsp+30h] [rbp-48h] BYREF
  PRKPROCESS *v8; // [rsp+60h] [rbp-18h]

  v2 = this;
  v8 = (PRKPROCESS *)*((_QWORD *)this + 1);
  VIDMM_PROCESS::SafeAttach(v8, &v7);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v6, (VIDMM_RECYCLE_HEAP_MGR *)((char *)v2 + 1328), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v6);
  LODWORD(v2) = VIDMM_RECYCLE_MULTIRANGE::ResetUndo(a2);
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v6);
  VIDMM_PROCESS::SafeDetach(v4, &v7);
  return (unsigned int)v2;
}
