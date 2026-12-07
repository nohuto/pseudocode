/*
 * XREFs of PspSyscallProviderServiceDispatch
 * Callers:
 *     PsSyscallProviderDispatch
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PspCaptureSystemServiceInMemoryArgs
 */

__int64 __fastcall PspSyscallProviderServiceDispatch(__int64 *a1, __int64 a2, char a3)
{
  __int64 v4; // r8
  __int64 result; // rax
  _BYTE v6[136]; // [rsp+20h] [rbp-88h] BYREF

  v4 = a3 & 0xF;
  if ( !v4 )
  {
    return guard_dispatch_icall_no_overrides(a1[7], a1[8], a1[9], a1[10]);
  }
  result = PspCaptureSystemServiceInMemoryArgs((void *)(a1[48] + 40), v6, v4);
  if ( (int)result >= 0 )
  {
    return guard_dispatch_icall_no_overrides(a1[7], a1[8], a1[9], a1[10]);
  }
  return result;
}
