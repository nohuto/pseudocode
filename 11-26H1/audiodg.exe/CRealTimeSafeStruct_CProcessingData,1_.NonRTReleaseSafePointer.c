/*
 * XREFs of ?NonRTReleaseSafePointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAJXZ
 * Callers:
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 * Callees:
 *     ?SwapRTPointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@IEAAJXZ
 */

__int64 __fastcall CRealTimeSafeStruct<CProcessingData,1>::NonRTReleaseSafePointer(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = CRealTimeSafeStruct<CProcessingData,1>::SwapRTPointer(a1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 336));
  return v2;
}
