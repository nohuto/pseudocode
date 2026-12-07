/*
 * XREFs of RtlpHpEnvReadThreadHeapContext
 * Callers:
 *     RtlpHpEnvThreadSuspend
 *     RtlpHpEnvThreadSuspend_Old
 * Callees:
 *     NpQueryInformationThread
 */

__int64 __fastcall RtlpHpEnvReadThreadHeapContext(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF
  int v4; // [rsp+38h] [rbp-10h]
  int v5; // [rsp+3Ch] [rbp-Ch]

  v3 = a2;
  v5 = 8;
  v4 = 6232;
  return NpQueryInformationThread(a1, 58LL, (__int64)&v3, 16LL, 0LL);
}
