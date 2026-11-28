/*
 * XREFs of ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x140062AF4
 * Callers:
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x140093604 (--$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEA.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x1400937B4 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x1400382AC (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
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
    return tlgKeywordOn((__int64)v2, 0LL);
  return v1;
}
