/*
 * XREFs of RtlpHpHeapValidateProtection
 * Callers:
 *     RtlpHpLargeAlloc
 *     RtlpHpSegMgrReserve
 *     RtlProtectHeap
 * Callees:
 *     RtlpHpEnvQueryVA
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpHeapValidateProtection(__int64 a1, unsigned int a2, int a3, unsigned __int64 a4)
{
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+50h] [rbp-18h]

  memset(v7, 0, sizeof(v7));
  v8 = 0LL;
  if ( a2 != 64
    || (int)RtlpHpEnvQueryVA(a1, (__int64)v7, a3, a4) >= 0 && (BYTE4(v8) & 0x60) != 0 && *(_QWORD *)&v7[0] == a1 )
  {
    return a2;
  }
  RtlpLogHeapFailure(0, a1, 1uLL, DWORD1(v8), 0LL, 0LL);
  return 4LL;
}
