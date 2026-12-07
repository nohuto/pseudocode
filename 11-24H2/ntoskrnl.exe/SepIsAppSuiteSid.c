/*
 * XREFs of SepIsAppSuiteSid
 * Callers:
 *     NtQueryInformationToken
 *     SepResolveAntiTamperEntrySids
 *     SeQueryInformationToken
 * Callees:
 *     __security_check_cookie
 *     RtlCompareMemory
 */

bool __fastcall SepIsAppSuiteSid(__int64 a1)
{
  bool v1; // cf
  int Source2; // [rsp+20h] [rbp-18h] BYREF
  __int16 v5; // [rsp+24h] [rbp-14h]

  v5 = 5120;
  v1 = *(_BYTE *)(a1 + 1) < 8u;
  Source2 = 0;
  return !v1 && RtlCompareMemory((const void *)(a1 + 2), &Source2, 6uLL) == 6 && *(_DWORD *)(a1 + 8) == 5;
}
