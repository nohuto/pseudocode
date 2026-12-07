/*
 * XREFs of SmmUnmapSection
 * Callers:
 *     ?SysMmUnmapPhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAX_K@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

NTSTATUS __fastcall SmmUnmapSection(PVOID a1, __int64 a2)
{
  __int64 CurrentProcess; // rax
  NTSTATUS result; // eax

  if ( a1 > MmHighestUserAddress )
  {
    result = MmUnmapViewInSystemSpace(a1);
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(a1, a2);
    result = MmUnmapViewOfSection(CurrentProcess, (__int64)a1);
  }
  if ( result < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 184;
    return DxgkLogInternalTriageEvent(
             0LL,
             262146LL,
             0xFFFFFFFFLL,
             L"(((NTSTATUS)(Status)) >= 0)",
             184LL,
             0LL,
             0LL,
             0LL,
             0LL);
  }
  return result;
}
