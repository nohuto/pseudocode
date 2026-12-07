/*
 * XREFs of PfTGenerateTrace
 * Callers:
 *     PfTLoggingWorker
 * Callees:
 *     PfTCreateTraceDump
 *     PfTTraceListAdd
 */

__int64 __fastcall PfTGenerateTrace(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v2 = PfTCreateTraceDump(a1, &v5);
  if ( v2 >= 0 )
  {
    ++*(_DWORD *)(a1 + 720);
    v3 = v5;
    *(_QWORD *)(a1 + 256) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    PfTTraceListAdd(a1, v3);
  }
  return (unsigned int)v2;
}
