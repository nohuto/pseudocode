/*
 * XREFs of PerfDiagpInitializeLoggerInfo
 * Callers:
 *     PerfDiagpProxyWorker
 *     PerfDiagpUpdatePerfDiagLoggerEnableFlags
 * Callees:
 *     memset_0
 *     RtlInitUnicodeString
 */

void __fastcall PerfDiagpInitializeLoggerInfo(int a1, __int16 a2)
{
  memset_0(&OutputBuffer, 0, 0xB0uLL);
  dword_140EFFEB8 = -2130771792;
  dword_140EFFE9C = 0x20000;
  wcscpy(&xmmword_140EFFE4C, L"PerfDiag Logger");
  RtlInitUnicodeString(&stru_140EFFF00, &xmmword_140EFFE4C);
  OutputBuffer = 180;
  dword_140EFFF20 = 1;
  if ( a1 )
  {
    word_140EFFF26 = 1;
    word_140EFFF24 = a2 + 1;
    HIWORD(dword_140EFFF20) = 1;
    LOWORD(dword_140EFFF20) = a2 + 2;
    OutputBuffer = 4 * (unsigned __int16)(a2 + 1) + 180;
  }
}
