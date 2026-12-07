/*
 * XREFs of ?IsEnabled@WinlogonProvider@@SA_NE_K@Z
 * Callers:
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 * Callees:
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     _tlgKeywordOn
 */

char __fastcall WinlogonProvider::IsEnabled()
{
  struct WinlogonProvider *v0; // rax
  char v1; // r8
  _DWORD *v2; // rcx

  v0 = WinlogonProvider::Instance();
  v1 = 0;
  v2 = (_DWORD *)*((_QWORD *)v0 + 1);
  if ( v2 && *v2 )
  {
    return tlgKeywordOn((__int64)v2, 0LL, 0LL);
  }
  return v1;
}
