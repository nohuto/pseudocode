/*
 * XREFs of RtlIsValidAntiTamperSid
 * Callers:
 *     SepApplyMandatoryAccess
 *     SepApplyMandatoryAppAccess
 *     SeSetTokenTamperProtection
 * Callees:
 *     __security_check_cookie
 *     RtlCompareMemory
 */

bool __fastcall RtlIsValidAntiTamperSid(__int64 a1)
{
  int Source2; // [rsp+20h] [rbp-18h] BYREF
  __int16 v4; // [rsp+24h] [rbp-14h]

  v4 = 5120;
  Source2 = 0;
  return (unsigned __int8)(*(_BYTE *)(a1 + 1) - 3) <= 5u
      && RtlCompareMemory((const void *)(a1 + 2), &Source2, 6uLL) == 6
      && (unsigned int)(*(_DWORD *)(a1 + 8) - 1) <= 4;
}
