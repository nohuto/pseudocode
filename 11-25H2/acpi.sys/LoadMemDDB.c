/*
 * XREFs of LoadMemDDB
 * Callers:
 *     Load
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     LoadDDB
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall LoadMemDDB(__int64 Entry, const char *a2, __int64 a3)
{
  int v6; // eax
  const void *v7; // rbp
  unsigned int v8; // ebx

  if ( ghValidateTable && (v6 = ghValidateTable(a2, qword_140088EE0), (v7 = (const void *)v6) != 0LL) )
  {
    v8 = -1072431079;
    LogError(-1072431079);
    AcpiDiagTraceAmlError(Entry, -1072431079);
    PrintDebugMessage(0x51u, v7, 0LL, 0LL, 0LL);
  }
  else
  {
    return (unsigned int)LoadDDB((char *)Entry, a2, *(_QWORD *)(Entry + 80), a3);
  }
  return v8;
}
