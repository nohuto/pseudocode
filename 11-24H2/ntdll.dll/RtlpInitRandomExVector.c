/*
 * XREFs of RtlpInitRandomExVector
 * Callers:
 *     RtlRandomEx
 * Callees:
 *     NtQueryInformationProcess
 *     RtlRaiseStatus
 */

__int64 RtlpInitRandomExVector()
{
  int v0; // eax
  _DWORD *v1; // r9
  unsigned __int64 v2; // r8
  __int64 v3; // r10
  __int64 result; // rax
  int ProcessInformation; // [rsp+58h] [rbp+20h] BYREF

  ProcessInformation = 0;
  v0 = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessCookie, &ProcessInformation, 4u, 0LL);
  if ( v0 < 0 )
  {
    RtlRaiseStatus(v0);
  }
  v1 = &RtlpRandomExConstantVector;
  LODWORD(v2) = LdrSystemDllInitBlock.RngData ^ ProcessInformation;
  v3 = 128LL;
  do
  {
    v2 = (2147483629 * (unsigned __int64)(unsigned int)v2 + 2147483587) % 0x7FFFFFFF;
    *v1++ = v2;
    --v3;
  }
  while ( v3 );
  result = 1LL;
  RtlpRandomExAuxVarY = (2147483629 * (unsigned __int64)(unsigned int)v2 + 2147483587) % 0x7FFFFFFF;
  return result;
}
