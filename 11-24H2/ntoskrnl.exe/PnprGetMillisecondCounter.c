/*
 * XREFs of PnprGetMillisecondCounter
 * Callers:
 *     PnpReplacePartitionUnit
 *     PnprMirrorPhysicalMemory
 *     PnprQuiesceDevices
 *     PnprQuiesceProcessors
 *     PnprSwapFinalize
 *     PnprWakeDevices
 *     PnprWakeProcessors
 * Callees:
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall PnprGetMillisecondCounter(char a1)
{
  unsigned int v2; // edi
  LONGLONG v3; // rax
  __int128 v4; // rtt
  __int64 result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  PerformanceFrequency.QuadPart = 0LL;
  v4 = 1000LL * *(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency);
  v3 = v4 / PerformanceFrequency.QuadPart;
  if ( !a1 )
  {
    v2 = v3 + dword_140E66470 - dword_140E66474;
  }
  dword_140E66474 = v3;
  result = v2;
  dword_140E66470 = v2;
  return result;
}
