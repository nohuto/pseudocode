/*
 * XREFs of EtwpInitializeCoverageSampler
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     __security_check_cookie
 *     ExWaitForRundownProtectionRelease
 *     KeBugCheckEx
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 EtwpInitializeCoverageSampler()
{
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v2[16]; // [rsp+40h] [rbp-39h] BYREF
  __int64 (__fastcall *v3)(); // [rsp+80h] [rbp+7h]
  __int64 (__fastcall *v4)(); // [rsp+88h] [rbp+Fh]

  DestinationString = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E092A8, 0LL, 0LL);
  EtwpCovSampGlobals = 0LL;
  stru_140EFF3C0.Count = 0LL;
  ExWaitForRundownProtectionRelease(&stru_140EFF3C0);
  _InterlockedExchange64((volatile __int64 *)&stru_140EFF3C0, 1LL);
  RtlInitUnicodeString(&DestinationString, L"CoverageSampler");
  memset_0(v2, 0, 0x78uLL);
  BYTE2(v2[0]) |= 4u;
  v3 = EtwpCoverageSamplerClose;
  LOWORD(v2[0]) = 120;
  v4 = EtwpCoverageSamplerDelete;
  v2[9] = 1;
  v2[10] = 1736;
  v2[2] = 402;
  v2[7] = 2031617;
  result = ObCreateObjectType(&DestinationString, v2, 0LL, &ObjectType);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x5Eu, 0xC0uLL, 0LL, 0LL, 0LL);
  }
  return result;
}
