/*
 * XREFs of ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 * Callers:
 *     ??1?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAA@XZ
 *     ??1CAudioProcessor2@@QEAA@XZ
 *     ??1CAudioProcessor@@QEAA@XZ
 *     ??1CDeviceGraphObjectCache@@MEAA@XZ
 *     ??1CProcessingData@@QEAA@XZ
 *     ?CancelGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?RemoveHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAVCAPONode@@XZ
 *     ?SwapRTPointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@IEAAJXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeDataChain@CAtlPlex@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 */

void __fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll(LPCRITICAL_SECTION a1)
{
  ATL::CAtlPlex **LockSemaphore; // rcx
  PRTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rcx

  while ( a1->OwningThread )
  {
    DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG *)a1->DebugInfo;
    if ( !a1->DebugInfo )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    a1->DebugInfo = *DebugInfo;
    *DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)a1->SpinCount;
    a1->SpinCount = (ULONG_PTR)DebugInfo;
    if ( a1->OwningThread-- == HANDLE_FLAG_INHERIT )
    {
      ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll(a1);
    }
  }
  a1->DebugInfo = 0LL;
  *(_QWORD *)&a1->LockCount = 0LL;
  a1->SpinCount = 0LL;
  LockSemaphore = (ATL::CAtlPlex **)a1->LockSemaphore;
  if ( LockSemaphore )
  {
    ATL::CAtlPlex::FreeDataChain(LockSemaphore);
    a1->LockSemaphore = 0LL;
  }
}
