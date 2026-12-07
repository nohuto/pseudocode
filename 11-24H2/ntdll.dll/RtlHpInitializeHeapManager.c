/*
 * XREFs of RtlHpInitializeHeapManager
 * Callers:
 *     RtlInitializeHeapManager
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformation
 *     RtlHpHeapManagerInitialize
 *     RtlHpHeapManagerStart
 */

NTSTATUS RtlHpInitializeHeapManager()
{
  __int64 v0; // rcx
  NTSTATUS result; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // [rsp+30h] [rbp-68h] BYREF
  _BYTE SystemInformation[40]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v8; // [rsp+68h] [rbp-30h]

  memset_thunk_772440563353939046(SystemInformation, 0, 0x40uLL);
  v6 = 0x4000LL;
  RtlHpHeapManagerInitialize(v0, &v6);
  memset_thunk_772440563353939046(&xmmword_1801D2FC8, 0, 0x58uLL);
  RtlpHpEnvFlsContext.0 = 0LL;
  qword_1801D3010 = (__int64)&qword_1801D3008;
  qword_1801D3008 = (__int64)&qword_1801D3008;
  xmmword_1801D2FC8 = 0LL;
  xmmword_1801D2FD8 = 0LL;
  xmmword_1801D2FE8 = 0LL;
  xmmword_1801D2FF8 = 0LL;
  RtlpHpEnvHandle = 0LL;
  result = NtQuerySystemInformation(SystemEmulationBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( result >= 0 )
  {
    return RtlHpHeapManagerStart(v3, v2, v4, v5, v8 + 1);
  }
  return result;
}
