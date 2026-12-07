/*
 * XREFs of PspSyscallProviderServiceDispatch
 * Callers:
 *     PsSyscallProviderDispatch
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PspCaptureSystemServiceInMemoryArgs
 */

__int64 __fastcall PspSyscallProviderServiceDispatch(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r8
  __int64 result; // rax
  _BYTE v6[136]; // [rsp+20h] [rbp-88h] BYREF

  v4 = a3 & 0xF;
  if ( !v4 )
  {
    return guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 56));
  }
  result = PspCaptureSystemServiceInMemoryArgs((void *)(*(_QWORD *)(a1 + 384) + 40LL), v6, v4);
  if ( (int)result >= 0 )
  {
    return guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 56));
  }
  return result;
}
