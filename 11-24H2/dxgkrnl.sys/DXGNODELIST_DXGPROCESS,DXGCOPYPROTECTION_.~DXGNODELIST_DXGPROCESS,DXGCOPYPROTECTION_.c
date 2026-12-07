/*
 * XREFs of ??1?$DXGNODELIST@VDXGPROCESS@@VDXGCOPYPROTECTION@@@@AEAA@XZ
 * Callers:
 *     ??1DXGPROCESS@@MEAA@XZ
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

NTSTATUS __fastcall DXGNODELIST<DXGPROCESS,DXGCOPYPROTECTION>::~DXGNODELIST<DXGPROCESS,DXGCOPYPROTECTION>(_QWORD *a1)
{
  NTSTATUS result; // eax

  if ( (_QWORD *)*a1 != a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 834;
    return DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsEmpty()", 834LL, 0LL, 0LL, 0LL, 0LL);
  }
  return result;
}
