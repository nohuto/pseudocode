/*
 * XREFs of PspNotifyEmptyJobsInJobChain
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     PspEvaluateAndNotifyEmptyJob
 */

void __fastcall PspNotifyEmptyJobsInJobChain(__int64 a1)
{
  signed __int8 v1; // cf
  __int64 v2; // rbx
  char v3; // di

  v1 = _interlockedbittestandset((volatile signed __int32 *)(a1 + 496), 0xBu);
  v2 = *(_QWORD *)(a1 + 672);
  v3 = !v1;
  while ( v2 )
  {
    PspEvaluateAndNotifyEmptyJob((char *)v2, v3, 1);
    v2 = *(_QWORD *)(v2 + 1304);
  }
}
