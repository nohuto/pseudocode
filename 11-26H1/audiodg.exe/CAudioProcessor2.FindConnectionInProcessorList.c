/*
 * XREFs of ?FindConnectionInProcessorList@CAudioProcessor2@@IEAAPEAVCConnectionNode@@_K@Z
 * Callers:
 *     ?EvaluateConnectionOwnership@CAudioProcessor2@@AEAAJPEAVCConnectionNode@@@Z
 * Callees:
 *     ?FindConnectionInList@CAudioProcessor2@@IEAAPEAVCConnectionNode@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@_K@Z
 */

struct CConnectionNode *__fastcall CAudioProcessor2::FindConnectionInProcessorList(CAudioProcessor2 *this, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  __int64 v5; // rcx
  __int64 ConnectionInList; // rbx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 352);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 352));
  ConnectionInList = CAudioProcessor2::FindConnectionInList(
                       v5,
                       (_QWORD *)this + 6 * (*((unsigned __int16 *)this + 172) ^ 1LL) + 29,
                       a2);
  LeaveCriticalSection(v2);
  return (struct CConnectionNode *)ConnectionInList;
}
