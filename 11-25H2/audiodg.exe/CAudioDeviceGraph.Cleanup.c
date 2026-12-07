/*
 * XREFs of ?Cleanup@CAudioDeviceGraph@@AEAAXXZ
 * Callers:
 *     ??1CAudioDeviceGraph@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?CleanupPipeInstanceList@@YAXAEAV?$CAtlList@PEAVCPipeInstance@@V?$CElementTraits@PEAVCPipeInstance@@@ATL@@@ATL@@@Z
 *     ?RemoveAll@?$CAtlList@PEAVCVirtualProtectedOutput@@V?$CElementTraits@PEAVCVirtualProtectedOutput@@@ATL@@@ATL@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAudioDeviceGraph::Cleanup(CAudioDeviceGraph *this)
{
  _QWORD *v2; // rbx

  (*(void (__fastcall **)(CAudioDeviceGraph *))(*(_QWORD *)this + 80LL))(this);
  v2 = (_QWORD *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    *v2 = &CProtectedOutputController::`vftable';
    ATL::CAtlList<CVirtualProtectedOutput *,ATL::CElementTraits<CVirtualProtectedOutput *>>::RemoveAll((__int64)(v2 + 2));
    operator delete(v2);
  }
  *((_QWORD *)this + 15) = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  CleanupPipeInstanceList((__int64 **)this + 21);
  if ( this != (CAudioDeviceGraph *)-216LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  }
}
