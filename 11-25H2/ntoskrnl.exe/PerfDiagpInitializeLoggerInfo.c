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
  dword_140EFFF98 = -2130771792;
  dword_140EFFF7C = 0x20000;
  wcscpy(&xmmword_140EFFF2C, L"PerfDiag Logger");
  RtlInitUnicodeString(&stru_140EFFFE0, &xmmword_140EFFF2C);
  OutputBuffer = 180;
  dword_140F00000 = 1;
  if ( a1 )
  {
    word_140F00006 = 1;
    word_140F00004 = a2 + 1;
    HIWORD(dword_140F00000) = 1;
    LOWORD(dword_140F00000) = a2 + 2;
    OutputBuffer = 4 * (unsigned __int16)(a2 + 1) + 180;
  }
}
