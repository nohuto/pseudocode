/*
 * XREFs of RtlpHpGCTimerCallback
 * Callers:
 *     TppTimerpExecuteCallback
 * Callees:
 *     RtlpEnumProcessHeaps
 *     RtlpHpTlLogGCTimerFinished
 */

int __fastcall RtlpHpGCTimerCallback(__int64 a1, __int64 a2)
{
  int result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  result = RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, __int64))RtlpHpGCTimerEnumProcessHeapsCallback, a2, 4);
  if ( (RtlpHpHeapFeatures & 8) != 0 )
  {
    result = RtlpHpTlLogGCTimerFinished(v5, v4, v6, v7);
  }
  *(_DWORD *)(a2 + 16) = 0;
  return result;
}
